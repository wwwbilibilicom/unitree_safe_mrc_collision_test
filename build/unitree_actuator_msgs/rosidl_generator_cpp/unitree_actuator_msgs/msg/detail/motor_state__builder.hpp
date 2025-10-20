// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from unitree_actuator_msgs:msg/MotorState.idl
// generated code does not contain a copyright notice

#ifndef UNITREE_ACTUATOR_MSGS__MSG__DETAIL__MOTOR_STATE__BUILDER_HPP_
#define UNITREE_ACTUATOR_MSGS__MSG__DETAIL__MOTOR_STATE__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "unitree_actuator_msgs/msg/detail/motor_state__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace unitree_actuator_msgs
{

namespace msg
{

namespace builder
{

class Init_MotorState_correct
{
public:
  explicit Init_MotorState_correct(::unitree_actuator_msgs::msg::MotorState & msg)
  : msg_(msg)
  {}
  ::unitree_actuator_msgs::msg::MotorState correct(::unitree_actuator_msgs::msg::MotorState::_correct_type arg)
  {
    msg_.correct = std::move(arg);
    return std::move(msg_);
  }

private:
  ::unitree_actuator_msgs::msg::MotorState msg_;
};

class Init_MotorState_frequency
{
public:
  explicit Init_MotorState_frequency(::unitree_actuator_msgs::msg::MotorState & msg)
  : msg_(msg)
  {}
  Init_MotorState_correct frequency(::unitree_actuator_msgs::msg::MotorState::_frequency_type arg)
  {
    msg_.frequency = std::move(arg);
    return Init_MotorState_correct(msg_);
  }

private:
  ::unitree_actuator_msgs::msg::MotorState msg_;
};

class Init_MotorState_offset
{
public:
  explicit Init_MotorState_offset(::unitree_actuator_msgs::msg::MotorState & msg)
  : msg_(msg)
  {}
  Init_MotorState_frequency offset(::unitree_actuator_msgs::msg::MotorState::_offset_type arg)
  {
    msg_.offset = std::move(arg);
    return Init_MotorState_frequency(msg_);
  }

private:
  ::unitree_actuator_msgs::msg::MotorState msg_;
};

class Init_MotorState_q
{
public:
  explicit Init_MotorState_q(::unitree_actuator_msgs::msg::MotorState & msg)
  : msg_(msg)
  {}
  Init_MotorState_offset q(::unitree_actuator_msgs::msg::MotorState::_q_type arg)
  {
    msg_.q = std::move(arg);
    return Init_MotorState_offset(msg_);
  }

private:
  ::unitree_actuator_msgs::msg::MotorState msg_;
};

class Init_MotorState_dq
{
public:
  explicit Init_MotorState_dq(::unitree_actuator_msgs::msg::MotorState & msg)
  : msg_(msg)
  {}
  Init_MotorState_q dq(::unitree_actuator_msgs::msg::MotorState::_dq_type arg)
  {
    msg_.dq = std::move(arg);
    return Init_MotorState_q(msg_);
  }

private:
  ::unitree_actuator_msgs::msg::MotorState msg_;
};

class Init_MotorState_tau
{
public:
  explicit Init_MotorState_tau(::unitree_actuator_msgs::msg::MotorState & msg)
  : msg_(msg)
  {}
  Init_MotorState_dq tau(::unitree_actuator_msgs::msg::MotorState::_tau_type arg)
  {
    msg_.tau = std::move(arg);
    return Init_MotorState_dq(msg_);
  }

private:
  ::unitree_actuator_msgs::msg::MotorState msg_;
};

class Init_MotorState_merror
{
public:
  explicit Init_MotorState_merror(::unitree_actuator_msgs::msg::MotorState & msg)
  : msg_(msg)
  {}
  Init_MotorState_tau merror(::unitree_actuator_msgs::msg::MotorState::_merror_type arg)
  {
    msg_.merror = std::move(arg);
    return Init_MotorState_tau(msg_);
  }

private:
  ::unitree_actuator_msgs::msg::MotorState msg_;
};

class Init_MotorState_temp
{
public:
  explicit Init_MotorState_temp(::unitree_actuator_msgs::msg::MotorState & msg)
  : msg_(msg)
  {}
  Init_MotorState_merror temp(::unitree_actuator_msgs::msg::MotorState::_temp_type arg)
  {
    msg_.temp = std::move(arg);
    return Init_MotorState_merror(msg_);
  }

private:
  ::unitree_actuator_msgs::msg::MotorState msg_;
};

class Init_MotorState_mode
{
public:
  explicit Init_MotorState_mode(::unitree_actuator_msgs::msg::MotorState & msg)
  : msg_(msg)
  {}
  Init_MotorState_temp mode(::unitree_actuator_msgs::msg::MotorState::_mode_type arg)
  {
    msg_.mode = std::move(arg);
    return Init_MotorState_temp(msg_);
  }

private:
  ::unitree_actuator_msgs::msg::MotorState msg_;
};

class Init_MotorState_motor_id
{
public:
  Init_MotorState_motor_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_MotorState_mode motor_id(::unitree_actuator_msgs::msg::MotorState::_motor_id_type arg)
  {
    msg_.motor_id = std::move(arg);
    return Init_MotorState_mode(msg_);
  }

private:
  ::unitree_actuator_msgs::msg::MotorState msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::unitree_actuator_msgs::msg::MotorState>()
{
  return unitree_actuator_msgs::msg::builder::Init_MotorState_motor_id();
}

}  // namespace unitree_actuator_msgs

#endif  // UNITREE_ACTUATOR_MSGS__MSG__DETAIL__MOTOR_STATE__BUILDER_HPP_
