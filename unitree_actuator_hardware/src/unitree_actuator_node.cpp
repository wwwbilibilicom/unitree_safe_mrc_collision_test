#include <unistd.h>
#include <memory>
#include <chrono>
#include <optional>
#include "rclcpp/rclcpp.hpp"
#include "serialPort/SerialPort.h"
#include "unitreeMotor/unitreeMotor.h"
#include "unitree_actuator_msgs/msg/motor_cmd.hpp"
#include "unitree_actuator_msgs/msg/motor_state.hpp"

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

class UnitreeActuatorNode : public rclcpp::Node {
public:
  UnitreeActuatorNode() : Node("unitree_actuator_node") {
	port_ = this->declare_parameter<std::string>("port", "/dev/ttyUSB1");
	device_id_ = this->declare_parameter<int>("device_id", 0);
	rate_hz_ = this->declare_parameter<double>("rate_hz", 1000.0);
	timeout_s_ = this->declare_parameter<double>("timeout_s", 0.01);


	serial_t_ = std::make_unique<SerialPort>(port_);

	RCLCPP_INFO(get_logger(), "Opened %s", port_.c_str());
	RCLCPP_INFO(get_logger(), "Motor %d", device_id_);

	cmd_.motorType = MotorType::GO_M8010_6;
	data_.motorType = MotorType::GO_M8010_6;
	cmd_.mode = queryMotorMode(MotorType::GO_M8010_6, MotorMode::FOC);
	cmd_.id = device_id_;
	offset_ = 0.0;

	//check motor connection 
	if (!serial_t_->sendRecv(&cmd_, &data_)) {
	  RCLCPP_ERROR(get_logger(), "Motor not connected");
	  throw std::runtime_error("motor not connected");
	}

	RCLCPP_INFO(get_logger(), "Motor %d connected successfully...",
				data_.motor_id);

	if (!set_zero()) {
	  RCLCPP_ERROR(get_logger(), "Set zero failed");
	  throw std::runtime_error("set zero failed");
	}
	RCLCPP_INFO(get_logger(), "Set zero successfully, offset=%.4f rad", offset_);

	cmd_.kp = working_kp_;
	cmd_.kd = working_kd_;

	pub_state_ = this->create_publisher<unitree_actuator_msgs::msg::MotorState>(
		"unitree_actuator/state", 10);
	sub_cmd_ = this->create_subscription<unitree_actuator_msgs::msg::MotorCmd>(
		"unitree_actuator/cmd", 10,
		std::bind(&UnitreeActuatorNode::command_callback, this,
				  std::placeholders::_1));

    timer_ = this->create_wall_timer(
        std::chrono::nanoseconds(static_cast<int>(1000000000.0 / rate_hz_)),
        std::bind(&UnitreeActuatorNode::updateLoop, this));
	}
void updateLoop(void) {
		// write and read
		frequency_caculator.sampleFrequency();
		if(reset_flag_ == true)
		{
			reset_flag_ = false;
			offset_ = data_.q;
			//set_zero();
		}
		else if (!serial_t_->sendRecv(&cmd_, &data_)) {
		RCLCPP_WARN_THROTTLE(get_logger(), *this->get_clock(), 2000,
							"sendRecv failed");
		return;
		}
		unitree_actuator_msgs::msg::MotorState m;
		m.motor_id = data_.motor_id;
		m.mode = data_.mode;
		m.temp = data_.temp;
		m.merror = data_.merror;
		m.q = (data_.q - offset_)/queryGearRatio(MotorType::GO_M8010_6);
		m.dq = data_.dq/queryGearRatio(MotorType::GO_M8010_6);
		m.tau = data_.tau/queryGearRatio(MotorType::GO_M8010_6);
		m.correct = data_.correct;
		m.frequency = frequency_caculator.getFrequency();
		pub_state_->publish(m);
	// // 调试输出
    // static int debug_counter = 0;
    // if (++debug_counter % 100 == 0) {  // 每100次循环输出一次
    //     RCLCPP_INFO(this->get_logger(), 
    //                 "Motor: id=%d, q=%.4f, dq=%.4f, tau=%.4f, temp=%d, merror=%d, frequency=%.2f Hz",
	// 				data_.motor_id, data_.q, data_.dq, data_.tau, data_.temp, data_.merror, frequency_caculator.getFrequency());
    // }
}

 private:
  std::string port_;
  int device_id_{1};
  double rate_hz_{1000.0};
  double timeout_s_{0.01};
  double offset_{0.0};
  double working_kp_{0.0};
  double working_kd_{0.0};
  bool reset_flag_{false};
  MotorCmd cmd_;
  MotorData data_;
  std::unique_ptr<SerialPort> serial_t_;

  FrequencyCaculator frequency_caculator;

  rclcpp::Publisher<unitree_actuator_msgs::msg::MotorState>::SharedPtr
	  pub_state_;
  rclcpp::Subscription<unitree_actuator_msgs::msg::MotorCmd>::SharedPtr sub_cmd_;
  rclcpp::TimerBase::SharedPtr timer_;

  void command_callback(
	  const unitree_actuator_msgs::msg::MotorCmd::SharedPtr msg) {
	cmd_.mode = queryMotorMode(MotorType::GO_M8010_6, static_cast<MotorMode>(msg->mode));
	if(cmd_.mode == static_cast<unsigned short>(MotorMode::RESET))
	{
		cmd_.mode = static_cast<unsigned short>(MotorMode::FOC);
		reset_flag_ = true;
		RCLCPP_INFO(get_logger(), "Resetting motor...");
		return;
	}
	else
	{
		reset_flag_ = false;
	}
	cmd_.id = device_id_;
	cmd_.kp = msg->kp;
	cmd_.kd = msg->kd;
	cmd_.q = msg->q * queryGearRatio(MotorType::GO_M8010_6) + offset_;
	cmd_.dq = msg->dq * queryGearRatio(MotorType::GO_M8010_6);
	cmd_.tau = msg->tau * queryGearRatio(MotorType::GO_M8010_6);

	// if(reset_flag_ == true)
	// {
	// 	reset_flag_ = false;
	// 	set_zero();
	// }
	// else if (!serial_t_->sendRecv(&cmd_, &data_)) {
	// RCLCPP_WARN_THROTTLE(get_logger(), *this->get_clock(), 2000,
	// 						"sendRecv failed");
	// return;
	// }
	// unitree_actuator_msgs::msg::MotorState m;
	// m.motor_id = data_.motor_id;
	// m.mode = data_.mode;
	// m.temp = data_.temp;
	// m.merror = data_.merror;
	// m.q = (data_.q - offset_)/queryGearRatio(MotorType::GO_M8010_6);
	// m.dq = data_.dq/queryGearRatio(MotorType::GO_M8010_6);
	// m.tau = data_.tau/queryGearRatio(MotorType::GO_M8010_6);
	// m.correct = data_.correct;
	// pub_state_->publish(m);


  }

  bool set_zero() {
	cmd_.id = device_id_;
	cmd_.dq = 0;
	cmd_.q = 0;
	cmd_.kp = 0;
	if (serial_t_->sendRecv(&cmd_, &data_)) {
	  offset_ = data_.q;
	  return true;
	}
	return false;
  }
};

int main(int argc, char* argv[]) {
	rclcpp::init(argc, argv);
	try
	{
		/* code */
		auto node = std::make_shared<UnitreeActuatorNode>();
		rclcpp::spin(node);
	}
	catch(const std::exception& e)
	{
		RCLCPP_ERROR(rclcpp::get_logger("rclcpp"), "Exception in UnitreeActuatorNode: %s", e.what());
	}
	rclcpp::shutdown();
	return 0;
}