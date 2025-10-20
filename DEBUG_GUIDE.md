# SafeMRC Node 调试指南

## 调试环境配置

VS Code调试环境已经配置完成，包含以下文件：
- `.vscode/tasks.json` - 构建任务配置
- `.vscode/launch.json` - 调试启动配置
- `.vscode/settings.json` - VS Code设置
- `.vscode/c_cpp_properties.json` - C++配置

## 调试步骤

### 1. 构建项目
在VS Code中按 `Ctrl+Shift+P`，选择以下任务之一：
- `Tasks: Run Task` → `build safe_mrc_driver` (构建单个包)
- `Tasks: Run Task` → `clean build safe_mrc_driver` (清理后重新构建)

### 2. 启动调试
1. 按 `F5` 或点击调试按钮
2. 选择 `Debug safe_mrc_node` 配置
3. 程序会在main函数入口处停止

### 3. 调试配置说明
- **程序路径**: `install/safe_mrc_driver/lib/safe_mrc_driver/safe_mrc_node`
- **工作目录**: 项目根目录
- **环境变量**: 设置ROS_DOMAIN_ID=0
- **预启动任务**: 自动构建项目

## 调试功能

### 断点设置
- 在代码行号左侧点击设置断点
- 支持条件断点、日志断点等

### 变量查看
- **Variables**: 查看局部变量和参数
- **Watch**: 添加自定义监视表达式
- **Call Stack**: 查看调用栈

### 调试控制
- **Continue (F5)**: 继续执行
- **Step Over (F10)**: 单步执行，不进入函数
- **Step Into (F11)**: 单步执行，进入函数
- **Step Out (Shift+F11)**: 跳出当前函数

## 常见调试场景

### 1. 串口通信调试
在以下函数中设置断点：
- `SafeMRC::open()` - 串口打开
- `SafeMRC::sendOnce()` - 命令发送
- `SafeMRC::unpackStream()` - 数据解析
- `SafeMRC::rxThread()` - 接收线程

### 2. 数据解析调试
重点关注：
- 帧头检测 (0xFE, 0xEE)
- CRC校验结果
- 数据偏移和类型转换

### 3. 错误处理调试
- `lastError()` 返回值
- 异常捕获和处理
- 串口状态检查

## 调试技巧

### 1. 日志输出
使用ROS2日志系统：
```cpp
RCLCPP_DEBUG(node->get_logger(), "Debug message: %d", value);
RCLCPP_INFO(node->get_logger(), "Info message: %s", str);
RCLCPP_WARN(node->get_logger(), "Warning: %f", value);
RCLCPP_ERROR(node->get_logger(), "Error: %s", error_msg);
```

### 2. 条件断点
设置条件断点来调试特定情况：
- 当 `collision_flag == 1` 时停止
- 当 `crc_ok == false` 时停止
- 当特定ID或模式时停止

### 3. 监视表达式
在Watch窗口添加有用的表达式：
- `state_.frequency_hz` - 监控通信频率
- `state_.crc_ok` - 监控CRC状态
- `serial_.isOpen()` - 监控串口状态

## 故障排除

### 1. 调试器无法启动
- 检查程序路径是否正确
- 确认项目已构建
- 检查权限设置

### 2. 断点不生效
- 确认使用Debug模式构建
- 检查源文件路径
- 重新构建项目

### 3. 变量显示异常
- 检查编译器版本兼容性
- 确认调试符号已生成
- 重启调试会话

## 性能调试

### 1. 通信频率监控
```cpp
// 在State结构中的frequency_hz字段
float frequency_hz;  // 发送循环频率
```

### 2. 内存使用监控
- 监控 `rxbuf_` 大小
- 检查串口缓冲区状态
- 观察线程资源使用

### 3. 实时性分析
- 监控发送和接收时间
- 分析串口忙等待时间
- 评估线程调度性能 