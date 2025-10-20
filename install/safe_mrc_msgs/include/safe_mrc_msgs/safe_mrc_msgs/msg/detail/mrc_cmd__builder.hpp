// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from safe_mrc_msgs:msg/MRCCmd.idl
// generated code does not contain a copyright notice

#ifndef SAFE_MRC_MSGS__MSG__DETAIL__MRC_CMD__BUILDER_HPP_
#define SAFE_MRC_MSGS__MSG__DETAIL__MRC_CMD__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "safe_mrc_msgs/msg/detail/mrc_cmd__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace safe_mrc_msgs
{

namespace msg
{

namespace builder
{

class Init_MRCCmd_current
{
public:
  explicit Init_MRCCmd_current(::safe_mrc_msgs::msg::MRCCmd & msg)
  : msg_(msg)
  {}
  ::safe_mrc_msgs::msg::MRCCmd current(::safe_mrc_msgs::msg::MRCCmd::_current_type arg)
  {
    msg_.current = std::move(arg);
    return std::move(msg_);
  }

private:
  ::safe_mrc_msgs::msg::MRCCmd msg_;
};

class Init_MRCCmd_mode
{
public:
  explicit Init_MRCCmd_mode(::safe_mrc_msgs::msg::MRCCmd & msg)
  : msg_(msg)
  {}
  Init_MRCCmd_current mode(::safe_mrc_msgs::msg::MRCCmd::_mode_type arg)
  {
    msg_.mode = std::move(arg);
    return Init_MRCCmd_current(msg_);
  }

private:
  ::safe_mrc_msgs::msg::MRCCmd msg_;
};

class Init_MRCCmd_id
{
public:
  Init_MRCCmd_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_MRCCmd_mode id(::safe_mrc_msgs::msg::MRCCmd::_id_type arg)
  {
    msg_.id = std::move(arg);
    return Init_MRCCmd_mode(msg_);
  }

private:
  ::safe_mrc_msgs::msg::MRCCmd msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::safe_mrc_msgs::msg::MRCCmd>()
{
  return safe_mrc_msgs::msg::builder::Init_MRCCmd_id();
}

}  // namespace safe_mrc_msgs

#endif  // SAFE_MRC_MSGS__MSG__DETAIL__MRC_CMD__BUILDER_HPP_
