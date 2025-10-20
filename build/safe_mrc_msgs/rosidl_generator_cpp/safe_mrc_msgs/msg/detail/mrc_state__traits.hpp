// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from safe_mrc_msgs:msg/MRCState.idl
// generated code does not contain a copyright notice

#ifndef SAFE_MRC_MSGS__MSG__DETAIL__MRC_STATE__TRAITS_HPP_
#define SAFE_MRC_MSGS__MSG__DETAIL__MRC_STATE__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "safe_mrc_msgs/msg/detail/mrc_state__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__traits.hpp"

namespace safe_mrc_msgs
{

namespace msg
{

inline void to_flow_style_yaml(
  const MRCState & msg,
  std::ostream & out)
{
  out << "{";
  // member: stamp
  {
    out << "stamp: ";
    to_flow_style_yaml(msg.stamp, out);
    out << ", ";
  }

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

  // member: collision
  {
    out << "collision: ";
    rosidl_generator_traits::value_to_yaml(msg.collision, out);
    out << ", ";
  }

  // member: encoder
  {
    out << "encoder: ";
    rosidl_generator_traits::value_to_yaml(msg.encoder, out);
    out << ", ";
  }

  // member: velocity
  {
    out << "velocity: ";
    rosidl_generator_traits::value_to_yaml(msg.velocity, out);
    out << ", ";
  }

  // member: current
  {
    out << "current: ";
    rosidl_generator_traits::value_to_yaml(msg.current, out);
    out << ", ";
  }

  // member: crc_recv
  {
    out << "crc_recv: ";
    rosidl_generator_traits::value_to_yaml(msg.crc_recv, out);
    out << ", ";
  }

  // member: crc_calc
  {
    out << "crc_calc: ";
    rosidl_generator_traits::value_to_yaml(msg.crc_calc, out);
    out << ", ";
  }

  // member: crc_ok
  {
    out << "crc_ok: ";
    rosidl_generator_traits::value_to_yaml(msg.crc_ok, out);
    out << ", ";
  }

  // member: frequency
  {
    out << "frequency: ";
    rosidl_generator_traits::value_to_yaml(msg.frequency, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const MRCState & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: stamp
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "stamp:\n";
    to_block_style_yaml(msg.stamp, out, indentation + 2);
  }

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

  // member: collision
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "collision: ";
    rosidl_generator_traits::value_to_yaml(msg.collision, out);
    out << "\n";
  }

  // member: encoder
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "encoder: ";
    rosidl_generator_traits::value_to_yaml(msg.encoder, out);
    out << "\n";
  }

  // member: velocity
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "velocity: ";
    rosidl_generator_traits::value_to_yaml(msg.velocity, out);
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

  // member: crc_recv
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "crc_recv: ";
    rosidl_generator_traits::value_to_yaml(msg.crc_recv, out);
    out << "\n";
  }

  // member: crc_calc
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "crc_calc: ";
    rosidl_generator_traits::value_to_yaml(msg.crc_calc, out);
    out << "\n";
  }

  // member: crc_ok
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "crc_ok: ";
    rosidl_generator_traits::value_to_yaml(msg.crc_ok, out);
    out << "\n";
  }

  // member: frequency
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "frequency: ";
    rosidl_generator_traits::value_to_yaml(msg.frequency, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const MRCState & msg, bool use_flow_style = false)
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
  const safe_mrc_msgs::msg::MRCState & msg,
  std::ostream & out, size_t indentation = 0)
{
  safe_mrc_msgs::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use safe_mrc_msgs::msg::to_yaml() instead")]]
inline std::string to_yaml(const safe_mrc_msgs::msg::MRCState & msg)
{
  return safe_mrc_msgs::msg::to_yaml(msg);
}

template<>
inline const char * data_type<safe_mrc_msgs::msg::MRCState>()
{
  return "safe_mrc_msgs::msg::MRCState";
}

template<>
inline const char * name<safe_mrc_msgs::msg::MRCState>()
{
  return "safe_mrc_msgs/msg/MRCState";
}

template<>
struct has_fixed_size<safe_mrc_msgs::msg::MRCState>
  : std::integral_constant<bool, has_fixed_size<builtin_interfaces::msg::Time>::value> {};

template<>
struct has_bounded_size<safe_mrc_msgs::msg::MRCState>
  : std::integral_constant<bool, has_bounded_size<builtin_interfaces::msg::Time>::value> {};

template<>
struct is_message<safe_mrc_msgs::msg::MRCState>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // SAFE_MRC_MSGS__MSG__DETAIL__MRC_STATE__TRAITS_HPP_
