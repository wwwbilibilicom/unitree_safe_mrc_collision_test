// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from safe_mrc_msgs:msg/MRCCmd.idl
// generated code does not contain a copyright notice

#ifndef SAFE_MRC_MSGS__MSG__DETAIL__MRC_CMD__TRAITS_HPP_
#define SAFE_MRC_MSGS__MSG__DETAIL__MRC_CMD__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "safe_mrc_msgs/msg/detail/mrc_cmd__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace safe_mrc_msgs
{

namespace msg
{

inline void to_flow_style_yaml(
  const MRCCmd & msg,
  std::ostream & out)
{
  out << "{";
  // member: id
  {
    out << "id: ";
    rosidl_generator_traits::value_to_yaml(msg.id, out);
    out << ", ";
  }

  // member: mode
  {
    out << "mode: ";
    rosidl_generator_traits::value_to_yaml(msg.mode, out);
    out << ", ";
  }

  // member: current
  {
    out << "current: ";
    rosidl_generator_traits::value_to_yaml(msg.current, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const MRCCmd & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: id
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "id: ";
    rosidl_generator_traits::value_to_yaml(msg.id, out);
    out << "\n";
  }

  // member: mode
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "mode: ";
    rosidl_generator_traits::value_to_yaml(msg.mode, out);
    out << "\n";
  }

  // member: current
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "current: ";
    rosidl_generator_traits::value_to_yaml(msg.current, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const MRCCmd & msg, bool use_flow_style = false)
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

}  // namespace safe_mrc_msgs

namespace rosidl_generator_traits
{

[[deprecated("use safe_mrc_msgs::msg::to_block_style_yaml() instead")]]
inline void to_yaml(
  const safe_mrc_msgs::msg::MRCCmd & msg,
  std::ostream & out, size_t indentation = 0)
{
  safe_mrc_msgs::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use safe_mrc_msgs::msg::to_yaml() instead")]]
inline std::string to_yaml(const safe_mrc_msgs::msg::MRCCmd & msg)
{
  return safe_mrc_msgs::msg::to_yaml(msg);
}

template<>
inline const char * data_type<safe_mrc_msgs::msg::MRCCmd>()
{
  return "safe_mrc_msgs::msg::MRCCmd";
}

template<>
inline const char * name<safe_mrc_msgs::msg::MRCCmd>()
{
  return "safe_mrc_msgs/msg/MRCCmd";
}

template<>
struct has_fixed_size<safe_mrc_msgs::msg::MRCCmd>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<safe_mrc_msgs::msg::MRCCmd>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<safe_mrc_msgs::msg::MRCCmd>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // SAFE_MRC_MSGS__MSG__DETAIL__MRC_CMD__TRAITS_HPP_
