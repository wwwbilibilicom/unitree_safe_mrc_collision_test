#pragma once

#include "rclcpp/rclcpp.hpp"
#include <memory>
#include <vector>
#include <deque>
#include <cmath>
#include <algorithm>

#include "safe_mrc_msgs/msg/mrc_cmd.hpp"
#include "safe_mrc_msgs/msg/mrc_state.hpp"

#include "unitree_actuator_msgs/msg/motor_cmd.hpp"
#include "unitree_actuator_msgs/msg/motor_state.hpp"
#include "collision_detection_msgs/msg/collision_detection.hpp"
#include <functional>

namespace UnitreeActuatorSafeMRCCollisionTest
{
class FrequencyCaculator {
public:
    FrequencyCaculator() {
        start_ = std::chrono::high_resolution_clock::now();
    }

    void sampleFrequency() {
        auto end = std::chrono::high_resolution_clock::now();
        auto duration = std::chrono::duration_cast<std::chrono::microseconds>(end - start_);
        start_ = end;
        frequency_hz_ = 1e6 / duration.count();
    }

	double getFrequency() const {
		return frequency_hz_;
	}


	private:
    std::chrono::high_resolution_clock::time_point start_;
	std::chrono::microseconds duration;
	double frequency_hz_;
};
enum class MotorMode{
    BRAKE, 
    FOC, 
    CALIBRATE,
    RESET = 11
};

enum class MotorControlMode{
    POSITION,
    VELOCITY
};

enum class MRCMode{
    FREE,
    FIX_LIMIT,
    ADAPTATION,
    DEBUG_MRC,
    RESET,
    ZERO,
    REFRESH
};

// 带通滤波器类，用于Motor碰撞检测
class BandpassFilter {
public:
    BandpassFilter(double low_freq, double high_freq, double sample_rate);
    double filter(double input);
    void reset();

private:
    void initializeFilter();
    
    double low_freq_;
    double high_freq_;
    double sample_rate_;
    std::deque<double> buffer_;
    size_t buffer_size_;
};

class CollisionTestNode : public rclcpp::Node {
public:
    CollisionTestNode();

    // 轨迹接口：设置自定义轨迹函数 f(t)->position
    void setCustomTrajectory(const std::function<double(double)>& func);
    // 轨迹接口：设置模式与正弦参数
    void setTrajectoryMode(const std::string& mode);
    void setSineParams(double freq_hz, double amplitude);

    void publishResetMotorCommands();
    void publishResetMRCCommands();

private:
    // 参数
    double rate_hz_;
    double motor_collision_threshold_;
    double collision_recovery_time_ms_;
    bool emergency_stop_enabled_;
    bool reset_motor_;
    bool reset_mrc_;
    bool trajectory_start_;
    bool trajectory_initialized_;
    bool control_loop_intialized_;
    FrequencyCaculator freq_calculator_;

    MotorControlMode motor_control_mode_;
    
    // 发布者和订阅者
    rclcpp::Publisher<unitree_actuator_msgs::msg::MotorCmd>::SharedPtr pub_motor_cmd_;
    rclcpp::Publisher<safe_mrc_msgs::msg::MRCCmd>::SharedPtr pub_mrc_cmd_;
    rclcpp::Publisher<collision_detection_msgs::msg::CollisionDetection>::SharedPtr pub_collision_;
    rclcpp::Subscription<safe_mrc_msgs::msg::MRCState>::SharedPtr sub_mrc_state_;
    rclcpp::Subscription<unitree_actuator_msgs::msg::MotorState>::SharedPtr sub_motor_state_;
    rclcpp::TimerBase::SharedPtr timer_;
    
    // 状态数据
    safe_mrc_msgs::msg::MRCState latest_mrc_state_;
    unitree_actuator_msgs::msg::MotorState latest_motor_state_;
    bool mrc_state_valid_;
    bool motor_state_valid_;
    
    // 碰撞检测
    std::unique_ptr<BandpassFilter> bandpass_filter_;
    bool collision_detected_;
    std::chrono::steady_clock::time_point last_collision_time_;

    // 轨迹生成
    std::string traj_mode_;              // "none" | "sine" | "custom"
    double      sine_freq_hz_{};         // 正弦频率
    double      sine_amp_{};             // 正弦幅值（单位与电机q一致）
    std::function<double(double)> custom_traj_{}; // 自定义轨迹函数
    std::chrono::steady_clock::time_point trajectory_start_time_{}; // 轨迹起始时间
    float      motor_desired_position_;              // 期望位置
    double working_kp_;
    double working_kd_;

    // 参数回调处理
    rclcpp::node_interfaces::OnSetParametersCallbackHandle::SharedPtr 
                                                    param_callback_handle_;
    
    // 回调函数
    void mrcStateCallback(const safe_mrc_msgs::msg::MRCState::SharedPtr msg);
    void motorStateCallback(const unitree_actuator_msgs::msg::MotorState::SharedPtr msg);
    
    // 碰撞检测函数
    bool detectCollision();
    double collision_detection_feature_;
    
    // 控制率函数
    void controlLoop();
    
    // 发布命令函数
    void publishCollisionDetectionMsg();
    void publishCommands();
    void publishEmergencyStop();
    void publishMotorNormalCommands();
    void publishMRCNormalCommands();

    // 计算轨迹
    void updateTrajectory();

    // Custom trajectory function
    double smoothToConstantVelocity(double time);
    double ramp_time_;
    double custom_target_velocity_;

    // 参数更新回调
    rcl_interfaces::msg::SetParametersResult parameterUpdateCallback(
        const std::vector<rclcpp::Parameter> &parameters);
    
};

} // namespace UnitreeActuatorSafeMRCCollisionTest