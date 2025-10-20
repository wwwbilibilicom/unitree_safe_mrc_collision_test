#include "collision_test/collision_test_node.hpp"
#include <cmath>
#ifndef M_PI
#define M_PI 3.14159265358979323846
#endif

namespace UnitreeActuatorSafeMRCCollisionTest
{



// BandpassFilter 实现
BandpassFilter::BandpassFilter(double low_freq, double high_freq, double sample_rate) 
    : low_freq_(low_freq), high_freq_(high_freq), sample_rate_(sample_rate) {
    initializeFilter();
}

double BandpassFilter::filter(double input) {
    // 简化的带通滤波器实现（Butterworth 2阶）
    // 这里使用移动平均和差分来近似带通滤波
    buffer_.push_back(input);
    if (buffer_.size() > buffer_size_) {
        buffer_.pop_front();
    }
    
    if (buffer_.size() < buffer_size_) {
        return 0.0;
    }
    
    // 计算高频分量（差分）
    double high_freq = buffer_.back() - buffer_[buffer_.size() - 2];
    
    // 计算低频分量（移动平均）
    double sum = 0.0;
    for (size_t i = 0; i < buffer_.size(); ++i) {
        sum += buffer_[i];
    }
    double low_freq = sum / buffer_.size();
    
    // 带通 = 原始信号 - 低频 - 高频
    return input - low_freq - high_freq * 0.1;
}

void BandpassFilter::reset() {
    buffer_.clear();
}

void BandpassFilter::initializeFilter() {
    // 根据采样率和频率范围计算缓冲区大小
    buffer_size_ = static_cast<size_t>(sample_rate_ / low_freq_);
    // buffer_.reserve(buffer_size_); // deque does not have reserve
}

// CollisionTestNode 实现
CollisionTestNode::CollisionTestNode() : Node("collision_test_node") {
    // 声明参数
    this->declare_parameter("control_rate_hz", 1000.0);
    this->declare_parameter("motor_collision_threshold", 0.5);
    this->declare_parameter("collision_recovery_time_ms", 100.0);
    this->declare_parameter("emergency_stop_enabled", true);
    
    // 添加轨迹参数声明
    this->declare_parameter("trajectory_mode", "custom");  // "none", "sine", "custom"
    this->declare_parameter("sine_frequency_hz", 0.2);
    this->declare_parameter("sine_amplitude", 5.0);
    this->declare_parameter("reset_motor", false);
    this->declare_parameter("reset_mrc", false);
    this->declare_parameter("trajectory_start", false);
    this->declare_parameter("kp", 0.5);
	this->declare_parameter("kd", 0.01);

    //custom trajectory parameters
    this->declare_parameter("custom_target_velocity", 2.0); // rad/s
    this->declare_parameter("ramp_time", 5.0); // s
    
    // 获取参数
    rate_hz_ = this->get_parameter("control_rate_hz").as_double();
    motor_collision_threshold_ = this->get_parameter("motor_collision_threshold").as_double();
    collision_recovery_time_ms_ = this->get_parameter("collision_recovery_time_ms").as_double();
    emergency_stop_enabled_ = this->get_parameter("emergency_stop_enabled").as_bool();
    reset_motor_ = this->get_parameter("reset_motor").as_bool();
    reset_mrc_ = this->get_parameter("reset_mrc").as_bool();
    trajectory_start_ = this->get_parameter("trajectory_start").as_bool();
    
    // 获取轨迹参数
    traj_mode_ = this->get_parameter("trajectory_mode").as_string();
    sine_freq_hz_ = this->get_parameter("sine_frequency_hz").as_double();
    sine_amp_ = this->get_parameter("sine_amplitude").as_double();
    working_kp_ = this->get_parameter("kp").as_double();
	working_kd_ = this->get_parameter("kd").as_double();

    // get custom trajectory parameters
    custom_target_velocity_ = this->get_parameter("custom_target_velocity").as_double();
    ramp_time_ = this->get_parameter("ramp_time").as_double();

    
    // 初始化带通滤波器 (30-150Hz)
    bandpass_filter_ = std::make_unique<BandpassFilter>(30.0, 150.0, rate_hz_);
    
    // 创建发布者
    pub_motor_cmd_ = this->create_publisher<unitree_actuator_msgs::msg::MotorCmd>(
        "unitree_actuator/cmd", 10);
    pub_mrc_cmd_ = this->create_publisher<safe_mrc_msgs::msg::MRCCmd>(
        "safemrc/cmd", 10);
    pub_collision_ = this->create_publisher<collision_detection_msgs::msg::CollisionDetection>(
        "collision_detection", 10);
    
    // 创建订阅者
    sub_mrc_state_ = this->create_subscription<safe_mrc_msgs::msg::MRCState>(
        "safemrc/state", 10,
        std::bind(&CollisionTestNode::mrcStateCallback, this, std::placeholders::_1));
    
    sub_motor_state_ = this->create_subscription<unitree_actuator_msgs::msg::MotorState>(
        "unitree_actuator/state", 10,
        std::bind(&CollisionTestNode::motorStateCallback, this, std::placeholders::_1));
    


    // 创建定时器
    timer_ = this->create_wall_timer(
        std::chrono::microseconds(static_cast<int>(1000000.0 / rate_hz_)),
        std::bind(&CollisionTestNode::controlLoop, this));
    
    // 初始化状态
    mrc_state_valid_ = false;
    motor_state_valid_ = false;
    collision_detected_ = false;
    last_collision_time_ = std::chrono::steady_clock::now();

    // initial desired position
    motor_desired_position_ = 0.0;

    // 设置默认轨迹函数
    setCustomTrajectory(std::bind(&CollisionTestNode::smoothToConstantVelocity, this, std::placeholders::_1));

    
    // 初始化轨迹时间
    trajectory_start_time_ = std::chrono::steady_clock::now();
    
     // 注册参数回调
    param_callback_handle_ = this->add_on_set_parameters_callback(
        std::bind(&CollisionTestNode::parameterUpdateCallback, this, std::placeholders::_1));

    RCLCPP_INFO(this->get_logger(), "CollisionTestNode initialized with rate: %.1f Hz", rate_hz_);
    RCLCPP_INFO(this->get_logger(), "Trajectory mode: %s", 
                traj_mode_.c_str());
    if (traj_mode_ == "sine") {
        RCLCPP_INFO(this->get_logger(), "Sine trajectory parameters: frequency: %.1f Hz, amplitude: %.1f",
                    sine_freq_hz_, sine_amp_);
    } else if (traj_mode_ == "custom") {
        RCLCPP_INFO(this->get_logger(), "Custom trajectory function registered.");
    }
}

void CollisionTestNode::mrcStateCallback(const safe_mrc_msgs::msg::MRCState::SharedPtr msg) {
    latest_mrc_state_ = *msg;
    mrc_state_valid_ = true;
}

void CollisionTestNode::motorStateCallback(const unitree_actuator_msgs::msg::MotorState::SharedPtr msg) {
    latest_motor_state_ = *msg;
    motor_state_valid_ = true;
}

// 设置自定义轨迹函数
void CollisionTestNode::setCustomTrajectory(const std::function<double(double)> & trajectory_function) {
    custom_traj_ = trajectory_function;
}

// 设置轨迹模式
void CollisionTestNode::setTrajectoryMode(const std::string& mode) {
    traj_mode_ = mode;
    trajectory_start_time_ = std::chrono::steady_clock::now(); // 重置轨迹时间
}

// 设置正弦轨迹参数
void CollisionTestNode::setSineParams(double frequency_hz, double amplitude) {
    sine_freq_hz_ = frequency_hz;
    sine_amp_ = amplitude;
    trajectory_start_time_ = std::chrono::steady_clock::now(); // 重置轨迹时间
}

double CollisionTestNode::smoothToConstantVelocity(double time) { 
    if (time < ramp_time_) {
        // 使用 smoothstep 曲线实现平滑上升
        float ratio = time / ramp_time_;
        return custom_target_velocity_ * (3 * ratio * ratio - 2 * ratio * ratio * ratio);
    } else {
        // 保持偏置值阶段
        return custom_target_velocity_;
    } 
}

// 更新轨迹位置
void CollisionTestNode::updateTrajectory() {
    auto now = std::chrono::steady_clock::now();
    double elapsed_time = std::chrono::duration<double>(now - trajectory_start_time_).count();
    
    if (traj_mode_ == "sine") {
        // 正弦轨迹: pos = amplitude * sin(2*PI*frequency*t)
        motor_control_mode_ = MotorControlMode::POSITION;
        motor_desired_position_ = sine_amp_ * std::sin(2.0 * M_PI * sine_freq_hz_ * elapsed_time);
    } else if (traj_mode_ == "custom" && custom_traj_) {
        // 自定义轨迹
        motor_control_mode_ = MotorControlMode::VELOCITY;
        motor_desired_position_ = custom_traj_(elapsed_time);
    }
    // 如果是"none"模式，则不更新位置，保持当前值
}

bool CollisionTestNode::detectCollision() {
    bool mrc_collision = false;
    bool motor_collision = false;
    
    // MRC碰撞检测：检查碰撞标志位
    if (mrc_state_valid_) {
        mrc_collision = (latest_mrc_state_.collision != 0);
        if (mrc_collision) {
            RCLCPP_WARN(this->get_logger(), "MRC collision detected! collision flag: %d", 
                       latest_mrc_state_.collision);
        }
    }
    
    // Motor碰撞检测：带通滤波 + 阈值检测
    // 使用dq作为碰撞检测信号
    double current_signal = latest_motor_state_.dq;
    double filtered_signal = bandpass_filter_->filter(current_signal);
    collision_detection_feature_= std::abs(filtered_signal);
    
    motor_collision = (collision_detection_feature_ > motor_collision_threshold_);
    
    if (motor_collision) {
        RCLCPP_WARN(this->get_logger(), 
                    "Motor collision detected! amplitude: %.3f, threshold: %.3f", 
                    collision_detection_feature_, motor_collision_threshold_);
    }
    
    return mrc_collision || motor_collision;
}

void CollisionTestNode::controlLoop() {
    if(!control_loop_intialized_)
    {
        publishResetMotorCommands();
        control_loop_intialized_ = true;
    }

    freq_calculator_.sampleFrequency();

    auto now = std::chrono::steady_clock::now();
    
    // 检查是否有有效数据
    if (!mrc_state_valid_ || !motor_state_valid_) {
        return;
    }
    
    // 更新轨迹
    if(trajectory_start_)
    {
        if (!trajectory_initialized_) {
            trajectory_start_time_ = std::chrono::steady_clock::now(); // 重置轨迹时间
            trajectory_initialized_ = true;
        }
        updateTrajectory();
    }
    
    // 碰撞检测
    bool current_collision = detectCollision();
    
    // 碰撞状态管理
    if (current_collision) {
        collision_detected_ = true;
        last_collision_time_ = now;
    } else {
        // 检查是否超过恢复时间
        auto time_since_collision = std::chrono::duration_cast<std::chrono::milliseconds>(
            now - last_collision_time_).count();
        
        if (time_since_collision > collision_recovery_time_ms_) {
            collision_detected_ = false;
        }
    }
    
    // 根据碰撞状态发布命令
    publishCommands();
    publishCollisionDetectionMsg();
    
    // // 调试输出
    // static int debug_counter = 0;
    // if (++debug_counter % 100 == 0) {  // 每100次循环输出一次
    //     RCLCPP_INFO(this->get_logger(), 
    //                 "MRC: id=%d, collision=%d, Motor: dq=%.3f, collision_detected=%s",
    //                 latest_mrc_state_.id, latest_mrc_state_.collision,
    //                 latest_motor_state_.dq, collision_detected_ ? "true" : "false");
    // }
}

void CollisionTestNode::publishCollisionDetectionMsg()
{
    auto msg = collision_detection_msgs::msg::CollisionDetection();
    msg.header.stamp = this->now();
    msg.collision_detected = collision_detected_;
    msg.source = collision_detected_ ? (latest_mrc_state_.collision != 0 ? "MRC" : "Motor") : "None";
    msg.feature = collision_detection_feature_;
    pub_collision_->publish(msg);
}

void CollisionTestNode::publishCommands() {
    if (collision_detected_ && emergency_stop_enabled_) {
        // 紧急停止模式
        publishEmergencyStop();
    } else {
        if (reset_motor_)
        {
            publishResetMotorCommands();
            reset_motor_ = false;
        }
        else{
            publishMotorNormalCommands();
        }
        if (reset_mrc_)
        {
            publishResetMRCCommands();
            reset_mrc_ = false;
        }
        else{
            publishMRCNormalCommands();
        }
    }
}

void CollisionTestNode::publishEmergencyStop() {
    // 发布MRC停止命令
    auto mrc_cmd = safe_mrc_msgs::msg::MRCCmd();
    mrc_cmd.mode = 0;  // 停止模式
    mrc_cmd.current = 0.0;  // 零电流
    pub_mrc_cmd_->publish(mrc_cmd);
    
    // 发布Motor停止命令
    auto motor_cmd = unitree_actuator_msgs::msg::MotorCmd();
    motor_cmd.mode = static_cast<uint16_t>(MotorMode::BRAKE);  // 停止模式
    motor_cmd.tau = 0.0;    // 零力矩
    motor_cmd.kp = 0.0;     // 零刚度
    motor_cmd.kd = 0.1;     // 阻尼
    motor_cmd.dq = 0; // 当前位置
    motor_cmd.frequency = freq_calculator_.getFrequency();
    pub_motor_cmd_->publish(motor_cmd);

    // stop trajectory
    trajectory_start_ = false;
    trajectory_initialized_ = false;
    
    RCLCPP_WARN(this->get_logger(), "Emergency stop commands published!");
}

void CollisionTestNode::publishMotorNormalCommands() {
    // 这里实现正常的控制逻辑
    // 可以根据需要添加PID控制、轨迹跟踪等
    
    // 示例：发送电机正常运行命令
    auto motor_cmd = unitree_actuator_msgs::msg::MotorCmd();
    motor_cmd.mode = static_cast<uint16_t>(MotorMode::FOC);  // 正常运行模式
    motor_cmd.tau = 0.0;    // 可以根据需要调整
    switch (motor_control_mode_){
        case MotorControlMode::POSITION:
            motor_cmd.kp = working_kp_;     // 可以根据需要调整
            motor_cmd.kd = working_kd_;     // 可以根据需要调整
            motor_cmd.q = motor_desired_position_; // 目标位置
            break;
        case MotorControlMode::VELOCITY:
            motor_cmd.kp = 0.0;     // 位置环刚度为0
            motor_cmd.kd = 0.1;     // 速度环阻尼
            if(trajectory_start_)
                motor_cmd.dq = motor_desired_position_; // 目标速度
            else {
                motor_cmd.q = latest_motor_state_.q; // 当前位置
                motor_cmd.dq = 0;
            }
            break;
    }
    motor_cmd.frequency = freq_calculator_.getFrequency();
    pub_motor_cmd_->publish(motor_cmd);
}
void CollisionTestNode::publishMRCNormalCommands() {
    
    auto mrc_cmd = safe_mrc_msgs::msg::MRCCmd();
    mrc_cmd.mode = 1;  // 正常运行模式
    mrc_cmd.current = 0.0;  // 可以根据需要调整
    pub_mrc_cmd_->publish(mrc_cmd);
}

void CollisionTestNode::publishResetMotorCommands()
{
    auto motor_cmd = unitree_actuator_msgs::msg::MotorCmd();
    motor_cmd.kp = 0;
    motor_cmd.q = 0;
    motor_cmd.mode = static_cast<uint16_t>(MotorMode::RESET);  // 运行模式
    motor_cmd.frequency = freq_calculator_.getFrequency();
    pub_motor_cmd_->publish(motor_cmd);
}

void CollisionTestNode::publishResetMRCCommands()
{
    auto mrc_cmd = safe_mrc_msgs::msg::MRCCmd();
    mrc_cmd.mode = static_cast<uint16_t>(MRCMode::RESET);  // 运行模式
    mrc_cmd.current = 0.0;  // 运行模式
    pub_mrc_cmd_->publish(mrc_cmd);
}
// 参数更新回调
rcl_interfaces::msg::SetParametersResult CollisionTestNode::parameterUpdateCallback(
    const std::vector<rclcpp::Parameter> &parameters) {
    rcl_interfaces::msg::SetParametersResult result;
    result.successful = true;
    
    for (const auto &parameter : parameters) {
        if (parameter.get_name() == "trajectory_mode") {
            const std::string new_mode = parameter.as_string();
            if (new_mode == "none" || new_mode == "sine" || new_mode == "custom") {
                setTrajectoryMode(new_mode);
                RCLCPP_INFO(this->get_logger(), "Trajectory mode updated to: %s", new_mode.c_str());
            } else {
                result.successful = false;
                result.reason = "Invalid trajectory mode. Use 'none', 'sine', or 'custom'";
                RCLCPP_WARN(this->get_logger(), "Invalid trajectory mode: %s", new_mode.c_str());
                break;
            }
        } else if (parameter.get_name() == "sine_frequency_hz") {
            sine_freq_hz_ = parameter.as_double();
            trajectory_start_time_ = std::chrono::steady_clock::now(); // 重置轨迹时间
            RCLCPP_INFO(this->get_logger(), "Sine frequency updated to: %.2f Hz", sine_freq_hz_);
        } else if (parameter.get_name() == "kd") {
            working_kd_ = parameter.as_double();
            RCLCPP_INFO(this->get_logger(), "kd is changed to %.2f", working_kd_);
        } else if (parameter.get_name() == "kp") {
            working_kp_ = parameter.as_double();
            RCLCPP_INFO(this->get_logger(), "kp is changed to %.2f", working_kp_);
        } else if (parameter.get_name() == "sine_amplitude") {
            sine_amp_ = parameter.as_double();
            trajectory_start_time_ = std::chrono::steady_clock::now(); // 重置轨迹时间
            RCLCPP_INFO(this->get_logger(), "Sine amplitude updated to: %.2f", sine_amp_);
        } else if (parameter.get_name() == "ramp_time") {
            ramp_time_ = parameter.as_double();
            trajectory_start_time_ = std::chrono::steady_clock::now(); // 重置轨迹时间
            RCLCPP_INFO(this->get_logger(), "Ramp time of custom trajectory updated to: %.2f", ramp_time_);
        } else if (parameter.get_name() == "custom_target_velocity") {
            custom_target_velocity_ = parameter.as_double();
            trajectory_start_time_ = std::chrono::steady_clock::now(); // 重置轨迹时间
            RCLCPP_INFO(this->get_logger(), "Target velocity of custom trajectory updated to: %.2f"
                                                , custom_target_velocity_);
        } else if (parameter.get_name() == "motor_collsion_detection_threshold") {
            motor_collision_threshold_ = parameter.as_double();
            trajectory_start_time_ = std::chrono::steady_clock::now(); // 重置轨迹时间
            RCLCPP_INFO(this->get_logger(), "The threshold of motor collision detection updated to: %.2f"
                                                , motor_collision_threshold_);
        } else if (parameter.get_name() == "reset_motor")
        {
            if (parameter.as_bool())
            {
                reset_motor_ = true;
                trajectory_initialized_ = false;
                motor_desired_position_ = 0;
                RCLCPP_INFO(this->get_logger(), "Motor reset.");
            }
        } else if (parameter.get_name() == "reset_mrc")
        {
            if (parameter.as_bool())
            {
                reset_mrc_ = true;
                RCLCPP_INFO(this->get_logger(), "MRC reset.");
            }
        } else if (parameter.get_name() == "trajectory_start")
        {
            trajectory_start_ = parameter.as_bool();
            if (trajectory_start_)
            {
                reset_motor_ = true;
                trajectory_initialized_ = false;
                RCLCPP_INFO(this->get_logger(), "Trajectory started.");
                trajectory_start_time_ = std::chrono::steady_clock::now(); // 重置轨迹时间
            }
            else
            {
                trajectory_initialized_ = false;
                RCLCPP_INFO(this->get_logger(), "Trajectory stopped.");
            }
        }
    }
    
    return result;
}



} // namespace UnitreeActuatorSafeMRCCollisionTest

int main(int argc, char * argv[])
{
  rclcpp::init(argc, argv);
  
  auto node = std::make_shared<UnitreeActuatorSafeMRCCollisionTest::CollisionTestNode>();
  
  RCLCPP_INFO(node->get_logger(), "Starting CollisionTestNode...");
  
  rclcpp::spin(node);
  
  rclcpp::shutdown();
  return 0;
}