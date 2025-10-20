# SafeMRC Collision Test Project

## 项目概述

这是一个基于ROS2的安全MRC（Motor with Collision Detection）驱动项目，用于测试和验证具有碰撞检测功能的电机控制系统。

## 项目架构

项目包含以下主要组件：

### 1. safe_mrc_driver

- **功能**: MRC设备的串口通信驱动，负责与下位机进行数据交换
- **主要特性**:
  - 串口通信管理
  - 命令发送和状态接收
  - CRC校验
  - 线程安全的状态管理
  - 频率监控

### 2. safe_mrc_msgs

- **功能**: 定义ROS2消息类型
- **消息类型**:
  - `MRCCmd`: 电机控制命令（模式、电流）
  - `MRCState`: 电机状态反馈（位置、速度、电流、碰撞标志等）

## 通信协议

### 下位机协议定义

- **命令帧 (MRCCmdFrame)**: 10字节

  - 帧头: 0xFE, 0xEE
  - ID: 1字节
  - 模式: 1字节
  - 目标线圈电流: 4字节 (int32)
  - CRC16: 2字节
- **反馈帧 (MRCFdkFrame)**: 17字节

  - 帧头: 0xFE, 0xEE
  - ID: 1字节
  - 模式: 1字节
  - 碰撞标志: 1字节 (0x00: 安全, 0x01: 碰撞)
  - 编码器位置: 4字节 (int32)
  - 编码器速度: 4字节 (int32)
  - 当前电流: 2字节 (int16)
  - CRC16: 2字节

### 数据转换

- 位置: `encoder_value = (int32_t)(MRC.Encoder.CurrentEncoderValRad * 65535)`
- 速度: `encoder_velocity = (int32_t)(MRC.Encoder.filtered_anguvel * 1000)`
- 电流: `present_current = (int32_t)(MRC.filtered_coil_current * 1000)`

## 使用方法

### 编译

```bash
# 普通编译
colcon build --packages-select safe_mrc_driver safe_mrc_msgs

# Debug模式编译（推荐用于调试）
colcon build --packages-select safe_mrc_driver --cmake-args -DCMAKE_BUILD_TYPE=Debug
```

### 运行

```bash
# 启动驱动节点
ros2 launch safe_mrc_driver safe_mrc_launch.py

# 调试模式启动
ros2 launch safe_mrc_driver debug_safe_mrc_node.py
```

or

```bash
source install/setup.bash
ros2 run safe_mrc_driver safe_mrc_node
source install/setup.bash
ros2 run unitree_actuator_hardware unitree_actuator_node
source install/setup.bash
ros2 run collision_test collision_test_node
source install/setup.bash
ros2 run plotjuggler plotjuggler
```

### 调试

```bash
# 设置调试环境
source debug_safe_mrc.sh

# 在VS Code中按F5启动调试
# 选择 "Debug safe_mrc_node" 配置
```

## 功能说明

### 命令发送

- `setMode(uint8_t mode)`: 设置电机工作模式
- `setCurrent(float current_A)`: 设置目标电流（安培）
- `sendOnce()`: 发送一次命令

### 状态获取

- `getState()`: 获取最新状态信息
- 包含位置、速度、电流、碰撞标志、CRC校验结果等

### 错误处理

- `lastError()`: 获取最后一次错误信息
- 自动CRC校验和帧同步

## 注意事项

- 使用软件半双工通信，避免发送和接收冲突
- 支持自动频率监控
- 线程安全的状态管理
- 完整的错误处理和异常恢复

## 已知问题和修复

### 1. 下位机协议类型不匹配问题

**问题描述**：下位机代码中存在数据类型不匹配

```cpp
// 下位机代码中的问题
int32_t present_current = (int32_t)(MRC.filtered_coil_current * 1000);
// 但协议定义是 int16_t present_current
```

**影响**：导致电流数据高16位丢失，数据精度严重损失

**修复建议**：

- 方案1（推荐）：修复下位机代码，使用正确的int16_t类型
- 方案2：修改协议定义，将电流字段改为int32_t

### 2. 数据范围限制

**问题描述**：int16_t电流字段范围限制为-32768到32767
**影响**：当电流值乘以1000后可能超出范围，导致数据溢出
**建议**：根据实际电流范围调整缩放因子

### 3. 代码质量评估

经过详细分析，ROS2驱动代码本身质量良好：

- 帧同步逻辑正确
- CRC校验实现正确
- 数据解析偏移正确
- 线程安全设计合理
- 错误处理完善

主要问题集中在下位机协议实现上，而非ROS2驱动代码。

## 维护者

- 李文渤 (liwenboxgd@mail.ustc.edu.cn)
- 中国科学技术大学

## 碰撞检测节点 (collision_test)

### 功能概述

碰撞检测节点实现了双重碰撞检测机制，用于SafeMRC和Unitree执行器的安全控制：

1. **MRC碰撞检测**：基于硬件碰撞标志位
2. **Motor碰撞检测**：基于30-150Hz带通滤波的电流信号分析

### 核心特性

- **实时碰撞检测**：1000Hz控制频率
- **带通滤波器**：提取碰撞特征频率(30-150Hz)
- **紧急停止机制**：检测到碰撞时立即停止所有执行器
- **自动恢复**：碰撞后等待指定时间自动恢复
- **参数可配置**：支持运行时参数调整

### 使用方法

#### 编译

```bash
colcon build --packages-select collision_test --cmake-args -DCMAKE_BUILD_TYPE=Debug
```

#### 运行

```bash
# 使用launch文件启动
ros2 launch collision_test collision_test.launch.py

# 直接运行节点
ros2 run collision_test collision_test_node

# 自定义参数
ros2 launch collision_test collision_test.launch.py \
    control_rate_hz:=1000.0 \
    motor_collision_threshold:=0.3 \
    collision_recovery_time_ms:=200.0
```

### 话题接口

- **订阅**：`/safemrc/state`, `/motor_state`
- **发布**：`/safemrc/cmd`, `/motor_cmd`

### 参数配置

- `control_rate_hz`: 控制频率 (默认: 1000.0 Hz)
- `motor_collision_threshold`: Motor碰撞阈值 (默认: 0.5)
- `collision_recovery_time_ms`: 恢复时间 (默认: 100.0 ms)
- `emergency_stop_enabled`: 紧急停止开关 (默认: true)

### 算法说明

1. **带通滤波器**：使用简化的Butterworth 2阶滤波器
2. **碰撞检测**：信号幅值与阈值比较
3. **状态管理**：碰撞状态持续时间和恢复逻辑
4. **控制策略**：正常模式 vs 紧急停止模式
