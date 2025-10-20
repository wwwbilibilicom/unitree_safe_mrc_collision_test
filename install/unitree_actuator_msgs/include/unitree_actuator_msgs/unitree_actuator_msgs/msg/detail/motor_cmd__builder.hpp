// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from unitree_actuator_msgs:msg/MotorCmd.idl
// generated code does not contain a copyright notice

#ifndef UNITREE_ACTUATOR_MSGS__MSG__DETAIL__MOTOR_CMD__BUILDER_HPP_
#define UNITREE_ACTUATOR_MSGS__MSG__DETAIL__MOTOR_CMD__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "unitree_actuator_msgs/msg/detail/motor_cmd__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace unitree_actuator_msgs
{

namespace msg
{

namespace builder
{

class Init_MotorCmd_frequency
{
public:
  explicit Init_MotorCmd_frequency(::unitree_actuator_msgs::msg::MotorCmd & msg)
  : msg_(msg)
  {}
  ::unitree_actuator_msgs::msg::MotorCmd frequency(::unitree_actuator_msgs::msg::MotorCmd::_frequency_type arg)
  {
    msg_.frequency = std::move(arg);
    return std::move(msg_);
  }

private:
  ::unitree_actuator_msgs::msg::MotorCmd msg_;
};

class Init_MotorCmd_offset
{
public:
  explicit Init_MotorCmd_offset(::unitree_actuator_msgs::msg::MotorCmd & msg)
  : msg_(msg)
  {}
  Init_MotorCmd_frequency offset(::unitree_actuator_msgs::msg::MotorCmd::_offset_type arg)
  {
    msg_.offset = std::move(arg);
    return Init_MotorCmd_frequency(msg_);
  }

private:
  ::unitree_actuator_msgs::msg::MotorCmd msg_;
};

class Init_MotorCmd_kd
{
public:
  explicit Init_MotorCmd_kd(::unitree_actuator_msgs::msg::MotorCmd & msg)
  : msg_(msg)
  {}
  Init_MotorCmd_offset kd(::unitree_actuator_msgs::msg::MotorCmd::_kd_type arg)
  {
    msg_.kd = std::move(arg);
    return Init_MotorCmd_offset(msg_);
  }

private:
  ::unitree_actuator_msgs::msg::MotorCmd msg_;
};

class Init_MotorCmd_kp
{
public:
  explicit Init_MotorCmd_kp(::unitree_actuator_msgs::msg::MotorCmd & msg)
  : msg_(msg)
  {}
  Init_MotorCmd_kd kp(::unitree_actuator_msgs::msg::MotorCmd::_kp_type arg)
  {
    msg_.kp = std::move(arg);
    return Init_MotorCmd_kd(msg_);
  }

private:
  ::unitree_actuator_msgs::msg::MotorCmd msg_;
};

class Init_MotorCmd_q
{
public:
  explicit Init_MotorCmd_q(::unitree_actuator_msgs::msg::MotorCmd & msg)
  : msg_(msg)
  {}
  Init_MotorCmd_kp q(::unitree_actuator_msgs::msg::MotorCmd::_q_type arg)
  {
    msg_.q = std::move(arg);
    return Init_MotorCmd_kp(msg_);
  }

private:
  ::unitree_actuator_msgs::msg::MotorCmd msg_;
};

class Init_MotorCmd_dq
{
public:
  explicit Init_MotorCmd_dq(::unitree_actuator_msgs::msg::MotorCmd & msg)
  : msg_(msg)
  {}
  Init_MotorCmd_q dq(::unitree_actuator_msgs::msg::MotorCmd::_dq_type arg)
  {
    msg_.dq = std::move(arg);
    return Init_MotorCmd_q(msg_);
  }

private:
  ::unitree_actuator_msgs::msg::MotorCmd msg_;
};

class Init_MotorCmd_tau
{
public:
  explicit Init_MotorCmd_tau(::unitree_actuator_msgs::msg::MotorCmd & msg)
  : msg_(msg)
  {}
  Init_MotorCmd_dq tau(::unitree_actuator_msgs::msg::MotorCmd::_tau_type arg)
  {
    msg_.tau = std::move(arg);
    return Init_MotorCmd_dq(msg_);
  }

private:
  ::unitree_actuator_msgs::msg::MotorCmd msg_;
};

class Init_MotorCmd_mode
{
public:
  explicit Init_MotorCmd_mode(::unitree_actuator_msgs::msg::MotorCmd & msg)
  : msg_(msg)
  {}
  Init_MotorCmd_tau mode(::unitree_actuator_msgs::msg::MotorCmd::_mode_type arg)
  {
    msg_.mode = std::move(arg);
    return Init_MotorCmd_tau(msg_);
  }

private:
  ::unitree_actuator_msgs::msg::MotorCmd msg_;
};

class Init_MotorCmd_id
{
public:
  Init_MotorCmd_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_MotorCmd_mode id(::unitree_actuator_msgs::msg::MotorCmd::_id_type arg)
  {
    msg_.id = std::move(arg);
    return Init_MotorCmd_mode(msg_);
  }

private:
  ::unitree_actuator_msgs::msg::MotorCmd msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::unitree_actuator_msgs::msg::MotorCmd>()
{
  return unitree_actuator_msgs::msg::builder::Init_MotorCmd_id();
}

}  // namespace unitree_actuator_msgs

#endif  // UNITREE_ACTUATOR_MSGS__MSG__DETAIL__MOTOR_CMD__BUILDER_HPP_
