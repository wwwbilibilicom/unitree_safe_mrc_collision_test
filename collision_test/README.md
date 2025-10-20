# Collision Test Node

## 概述
这是一个用于SafeMRC和Unitree执行器碰撞检测和控制的ROS2节点。该节点实现了双重碰撞检测机制：
- MRC碰撞检测：基于硬件碰撞标志位
- Motor碰撞检测：基于带通滤波的电流信号分析

## 功能特性

### 碰撞检测
1. **MRC碰撞检测**
   - 直接读取MRC状态消息中的碰撞标志位
   - 实时监控硬件碰撞状态

2. **Motor碰撞检测**
   - 使用30-150Hz带通滤波器分析电流信号
   - 基于信号幅值进行阈值检测
   - 可配置的碰撞阈值

### 控制策略
- **正常运行模式**：发布正常的控制命令
- **紧急停止模式**：检测到碰撞时立即停止所有执行器
- **恢复机制**：碰撞后等待指定时间自动恢复

## 参数配置

| 参数名 | 类型 | 默认值 | 描述 |
|--------|------|--------|------|
| `control_rate_hz` | double | 1000.0 | 控制循环频率(Hz) |
| `motor_collision_threshold` | double | 0.5 | Motor碰撞检测阈值 |
| `collision_recovery_time_ms` | double | 100.0 | 碰撞恢复时间(毫秒) |
| `emergency_stop_enabled` | bool | true | 是否启用紧急停止 |

## 话题接口

### 订阅话题
- `/safemrc/state` (safe_mrc_msgs/msg/MRCState): MRC状态信息
- `/motor_state` (unitree_actuator_msgs/msg/MotorState): Motor状态信息

### 发布话题
- `/safemrc/cmd` (safe_mrc_msgs/msg/MRCCmd): MRC控制命令
- `/motor_cmd` (unitree_actuator_msgs/msg/MotorCmd): Motor控制命令

## 编译和运行

### 编译
```bash
colcon build --packages-select collision_test --cmake-args -DCMAKE_BUILD_TYPE=Debug
```

### 运行
```bash
# 使用默认参数
ros2 launch collision_test collision_test.launch.py

# 自定义参数
ros2 launch collision_test collision_test.launch.py \
    control_rate_hz:=1000.0 \
    motor_collision_threshold:=0.3 \
    collision_recovery_time_ms:=200.0 \
    emergency_stop_enabled:=true
```

## 算法说明

### 带通滤波器
- 频率范围：30-150Hz
- 实现方式：简化的Butterworth 2阶滤波器
- 用途：提取碰撞特征频率分量

### 碰撞检测流程
1. 接收MRC和Motor状态消息
2. 检查MRC碰撞标志位
3. 对Motor电流信号进行带通滤波
4. 计算滤波后信号的幅值
5. 与阈值比较判断是否发生碰撞
6. 根据碰撞状态发布相应控制命令

## 调试和监控

### 日志输出
- INFO级别：节点启动和参数信息
- WARN级别：碰撞检测警告
- DEBUG级别：详细的状态信息（每100次循环输出一次）

### 性能监控
- 控制循环频率监控
- 碰撞检测延迟分析
- 滤波器性能评估

## 扩展功能

### 可扩展的控制策略
- PID控制器集成
- 轨迹跟踪控制
- 力控制模式
- 阻抗控制

### 高级碰撞检测
- 多传感器融合
- 机器学习算法
- 自适应阈值调整
- 碰撞类型分类

## 注意事项
1. 确保MRC和Motor节点正常运行
2. 根据实际硬件调整碰撞检测阈值
3. 监控系统性能，避免控制延迟
4. 定期校准传感器和滤波器参数
