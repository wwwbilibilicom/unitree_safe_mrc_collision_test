// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from safe_mrc_msgs:msg/MRCState.idl
// generated code does not contain a copyright notice

#ifndef SAFE_MRC_MSGS__MSG__DETAIL__MRC_STATE__BUILDER_HPP_
#define SAFE_MRC_MSGS__MSG__DETAIL__MRC_STATE__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "safe_mrc_msgs/msg/detail/mrc_state__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace safe_mrc_msgs
{

namespace msg
{

namespace builder
{

class Init_MRCState_frequency
{
public:
  explicit Init_MRCState_frequency(::safe_mrc_msgs::msg::MRCState & msg)
  : msg_(msg)
  {}
  ::safe_mrc_msgs::msg::MRCState frequency(::safe_mrc_msgs::msg::MRCState::_frequency_type arg)
  {
    msg_.frequency = std::move(arg);
    return std::move(msg_);
  }

private:
  ::safe_mrc_msgs::msg::MRCState msg_;
};

class Init_MRCState_crc_ok
{
public:
  explicit Init_MRCState_crc_ok(::safe_mrc_msgs::msg::MRCState & msg)
  : msg_(msg)
  {}
  Init_MRCState_frequency crc_ok(::safe_mrc_msgs::msg::MRCState::_crc_ok_type arg)
  {
    msg_.crc_ok = std::move(arg);
    return Init_MRCState_frequency(msg_);
  }

private:
  ::safe_mrc_msgs::msg::MRCState msg_;
};

class Init_MRCState_crc_calc
{
public:
  explicit Init_MRCState_crc_calc(::safe_mrc_msgs::msg::MRCState & msg)
  : msg_(msg)
  {}
  Init_MRCState_crc_ok crc_calc(::safe_mrc_msgs::msg::MRCState::_crc_calc_type arg)
  {
    msg_.crc_calc = std::move(arg);
    return Init_MRCState_crc_ok(msg_);
  }

private:
  ::safe_mrc_msgs::msg::MRCState msg_;
};

class Init_MRCState_crc_recv
{
public:
  explicit Init_MRCState_crc_recv(::safe_mrc_msgs::msg::MRCState & msg)
  : msg_(msg)
  {}
  Init_MRCState_crc_calc crc_recv(::safe_mrc_msgs::msg::MRCState::_crc_recv_type arg)
  {
    msg_.crc_recv = std::move(arg);
    return Init_MRCState_crc_calc(msg_);
  }

private:
  ::safe_mrc_msgs::msg::MRCState msg_;
};

class Init_MRCState_current
{
public:
  explicit Init_MRCState_current(::safe_mrc_msgs::msg::MRCState & msg)
  : msg_(msg)
  {}
  Init_MRCState_crc_recv current(::safe_mrc_msgs::msg::MRCState::_current_type arg)
  {
    msg_.current = std::move(arg);
    return Init_MRCState_crc_recv(msg_);
  }

private:
  ::safe_mrc_msgs::msg::MRCState msg_;
};

class Init_MRCState_velocity
{
public:
  explicit Init_MRCState_velocity(::safe_mrc_msgs::msg::MRCState & msg)
  : msg_(msg)
  {}
  Init_MRCState_current velocity(::safe_mrc_msgs::msg::MRCState::_velocity_type arg)
  {
    msg_.velocity = std::move(arg);
    return Init_MRCState_current(msg_);
  }

private:
  ::safe_mrc_msgs::msg::MRCState msg_;
};

class Init_MRCState_encoder
{
public:
  explicit Init_MRCState_encoder(::safe_mrc_msgs::msg::MRCState & msg)
  : msg_(msg)
  {}
  Init_MRCState_velocity encoder(::safe_mrc_msgs::msg::MRCState::_encoder_type arg)
  {
    msg_.encoder = std::move(arg);
    return Init_MRCState_velocity(msg_);
  }

private:
  ::safe_mrc_msgs::msg::MRCState msg_;
};

class Init_MRCState_collision
{
public:
  explicit Init_MRCState_collision(::safe_mrc_msgs::msg::MRCState & msg)
  : msg_(msg)
  {}
  Init_MRCState_encoder collision(::safe_mrc_msgs::msg::MRCState::_collision_type arg)
  {
    msg_.collision = std::move(arg);
    return Init_MRCState_encoder(msg_);
  }

private:
  ::safe_mrc_msgs::msg::MRCState msg_;
};

class Init_MRCState_mode
{
public:
  explicit Init_MRCState_mode(::safe_mrc_msgs::msg::MRCState & msg)
  : msg_(msg)
  {}
  Init_MRCState_collision mode(::safe_mrc_msgs::msg::MRCState::_mode_type arg)
  {
    msg_.mode = std::move(arg);
    return Init_MRCState_collision(msg_);
  }

private:
  ::safe_mrc_msgs::msg::MRCState msg_;
};

class Init_MRCState_id
{
public:
  explicit Init_MRCState_id(::safe_mrc_msgs::msg::MRCState & msg)
  : msg_(msg)
  {}
  Init_MRCState_mode id(::safe_mrc_msgs::msg::MRCState::_id_type arg)
  {
    msg_.id = std::move(arg);
    return Init_MRCState_mode(msg_);
  }

private:
  ::safe_mrc_msgs::msg::MRCState msg_;
};

class Init_MRCState_stamp
{
public:
  Init_MRCState_stamp()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_MRCState_id stamp(::safe_mrc_msgs::msg::MRCState::_stamp_type arg)
  {
    msg_.stamp = std::move(arg);
    return Init_MRCState_id(msg_);
  }

private:
  ::safe_mrc_msgs::msg::MRCState msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::safe_mrc_msgs::msg::MRCState>()
{
  return safe_mrc_msgs::msg::builder::Init_MRCState_stamp();
}

}  // namespace safe_mrc_msgs

#endif  // SAFE_MRC_MSGS__MSG__DETAIL__MRC_STATE__BUILDER_HPP_
