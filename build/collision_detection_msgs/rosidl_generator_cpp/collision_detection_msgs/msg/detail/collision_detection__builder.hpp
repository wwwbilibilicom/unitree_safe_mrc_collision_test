// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from collision_detection_msgs:msg/CollisionDetection.idl
// generated code does not contain a copyright notice

#ifndef COLLISION_DETECTION_MSGS__MSG__DETAIL__COLLISION_DETECTION__BUILDER_HPP_
#define COLLISION_DETECTION_MSGS__MSG__DETAIL__COLLISION_DETECTION__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "collision_detection_msgs/msg/detail/collision_detection__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace collision_detection_msgs
{

namespace msg
{

namespace builder
{

class Init_CollisionDetection_feature
{
public:
  explicit Init_CollisionDetection_feature(::collision_detection_msgs::msg::CollisionDetection & msg)
  : msg_(msg)
  {}
  ::collision_detection_msgs::msg::CollisionDetection feature(::collision_detection_msgs::msg::CollisionDetection::_feature_type arg)
  {
    msg_.feature = std::move(arg);
    return std::move(msg_);
  }

private:
  ::collision_detection_msgs::msg::CollisionDetection msg_;
};

class Init_CollisionDetection_source
{
public:
  explicit Init_CollisionDetection_source(::collision_detection_msgs::msg::CollisionDetection & msg)
  : msg_(msg)
  {}
  Init_CollisionDetection_feature source(::collision_detection_msgs::msg::CollisionDetection::_source_type arg)
  {
    msg_.source = std::move(arg);
    return Init_CollisionDetection_feature(msg_);
  }

private:
  ::collision_detection_msgs::msg::CollisionDetection msg_;
};

class Init_CollisionDetection_collision_detected
{
public:
  explicit Init_CollisionDetection_collision_detected(::collision_detection_msgs::msg::CollisionDetection & msg)
  : msg_(msg)
  {}
  Init_CollisionDetection_source collision_detected(::collision_detection_msgs::msg::CollisionDetection::_collision_detected_type arg)
  {
    msg_.collision_detected = std::move(arg);
    return Init_CollisionDetection_source(msg_);
  }

private:
  ::collision_detection_msgs::msg::CollisionDetection msg_;
};

class Init_CollisionDetection_header
{
public:
  Init_CollisionDetection_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_CollisionDetection_collision_detected header(::collision_detection_msgs::msg::CollisionDetection::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_CollisionDetection_collision_detected(msg_);
  }

private:
  ::collision_detection_msgs::msg::CollisionDetection msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::collision_detection_msgs::msg::CollisionDetection>()
{
  return collision_detection_msgs::msg::builder::Init_CollisionDetection_header();
}

}  // namespace collision_detection_msgs

#endif  // COLLISION_DETECTION_MSGS__MSG__DETAIL__COLLISION_DETECTION__BUILDER_HPP_
