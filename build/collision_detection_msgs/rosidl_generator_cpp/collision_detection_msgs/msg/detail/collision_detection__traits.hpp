// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from collision_detection_msgs:msg/CollisionDetection.idl
// generated code does not contain a copyright notice

#ifndef COLLISION_DETECTION_MSGS__MSG__DETAIL__COLLISION_DETECTION__TRAITS_HPP_
#define COLLISION_DETECTION_MSGS__MSG__DETAIL__COLLISION_DETECTION__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "collision_detection_msgs/msg/detail/collision_detection__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__traits.hpp"

namespace collision_detection_msgs
{

namespace msg
{

inline void to_flow_style_yaml(
  const CollisionDetection & msg,
  std::ostream & out)
{
  out << "{";
  // member: header
  {
    out << "header: ";
    to_flow_style_yaml(msg.header, out);
    out << ", ";
  }

  // member: collision_detected
  {
    out << "collision_detected: ";
    rosidl_generator_traits::value_to_yaml(msg.collision_detected, out);
    out << ", ";
  }

  // member: source
  {
    out << "source: ";
    rosidl_generator_traits::value_to_yaml(msg.source, out);
    out << ", ";
  }

  // member: feature
  {
    out << "feature: ";
    rosidl_generator_traits::value_to_yaml(msg.feature, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const CollisionDetection & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: header
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "header:\n";
    to_block_style_yaml(msg.header, out, indentation + 2);
  }

  // member: collision_detected
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "collision_detected: ";
    rosidl_generator_traits::value_to_yaml(msg.collision_detected, out);
    out << "\n";
  }

  // member: source
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "source: ";
    rosidl_generator_traits::value_to_yaml(msg.source, out);
    out << "\n";
  }

  // member: feature
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "feature: ";
    rosidl_generator_traits::value_to_yaml(msg.feature, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const CollisionDetection & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace msg

}  // namespace collision_detection_msgs

namespace rosidl_generator_traits
{

[[deprecated("use collision_detection_msgs::msg::to_block_style_yaml() instead")]]
inline void to_yaml(
  const collision_detection_msgs::msg::CollisionDetection & msg,
  std::ostream & out, size_t indentation = 0)
{
  collision_detection_msgs::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use collision_detection_msgs::msg::to_yaml() instead")]]
inline std::string to_yaml(const collision_detection_msgs::msg::CollisionDetection & msg)
{
  return collision_detection_msgs::msg::to_yaml(msg);
}

template<>
inline const char * data_type<collision_detection_msgs::msg::CollisionDetection>()
{
  return "collision_detection_msgs::msg::CollisionDetection";
}

template<>
inline const char * name<collision_detection_msgs::msg::CollisionDetection>()
{
  return "collision_detection_msgs/msg/CollisionDetection";
}

template<>
struct has_fixed_size<collision_detection_msgs::msg::CollisionDetection>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<collision_detection_msgs::msg::CollisionDetection>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<collision_detection_msgs::msg::CollisionDetection>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // COLLISION_DETECTION_MSGS__MSG__DETAIL__COLLISION_DETECTION__TRAITS_HPP_
