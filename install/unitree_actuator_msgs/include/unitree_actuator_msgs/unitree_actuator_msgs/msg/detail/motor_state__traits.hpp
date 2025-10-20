// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from unitree_actuator_msgs:msg/MotorState.idl
// generated code does not contain a copyright notice

#ifndef UNITREE_ACTUATOR_MSGS__MSG__DETAIL__MOTOR_STATE__TRAITS_HPP_
#define UNITREE_ACTUATOR_MSGS__MSG__DETAIL__MOTOR_STATE__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "unitree_actuator_msgs/msg/detail/motor_state__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace unitree_actuator_msgs
{

namespace msg
{

inline void to_flow_style_yaml(
  const MotorState & msg,
  std::ostream & out)
{
  out << "{";
  // member: motor_id
  {
    out << "motor_id: ";
    rosidl_generator_traits::value_to_yaml(msg.motor_id, out);
    out << ", ";
  }

  // member: mode
  {
    out << "mode: ";
    rosidl_generator_traits::value_to_yaml(msg.mode, out);
    out << ", ";
  }

  // member: temp
  {
    out << "temp: ";
    rosidl_generator_traits::value_to_yaml(msg.temp, out);
    out << ", ";
  }

  // member: merror
  {
    out << "merror: ";
    rosidl_generator_traits::value_to_yaml(msg.merror, out);
    out << ", ";
  }

  // member: tau
  {
    out << "tau: ";
    rosidl_generator_traits::value_to_yaml(msg.tau, out);
    out << ", ";
  }

  // member: dq
  {
    out << "dq: ";
    rosidl_generator_traits::value_to_yaml(msg.dq, out);
    out << ", ";
  }

  // member: q
  {
    out << "q: ";
    rosidl_generator_traits::value_to_yaml(msg.q, out);
    out << ", ";
  }

  // member: offset
  {
    out << "offset: ";
    rosidl_generator_traits::value_to_yaml(msg.offset, out);
    out << ", ";
  }

  // member: frequency
  {
    out << "frequency: ";
    rosidl_generator_traits::value_to_yaml(msg.frequency, out);
    out << ", ";
  }

  // member: correct
  {
    out << "correct: ";
    rosidl_generator_traits::value_to_yaml(msg.correct, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const MotorState & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: motor_id
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "motor_id: ";
    rosidl_generator_traits::value_to_yaml(msg.motor_id, out);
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

  // member: temp
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "temp: ";
    rosidl_generator_traits::value_to_yaml(msg.temp, out);
    out << "\n";
  }

  // member: merror
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "merror: ";
    rosidl_generator_traits::value_to_yaml(msg.merror, out);
    out << "\n";
  }

  // member: tau
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "tau: ";
    rosidl_generator_traits::value_to_yaml(msg.tau, out);
    out << "\n";
  }

  // member: dq
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "dq: ";
    rosidl_generator_traits::value_to_yaml(msg.dq, out);
    out << "\n";
  }

  // member: q
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "q: ";
    rosidl_generator_traits::value_to_yaml(msg.q, out);
    out << "\n";
  }

  // member: offset
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "offset: ";
    rosidl_generator_traits::value_to_yaml(msg.offset, out);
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

  // member: correct
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "correct: ";
    rosidl_generator_traits::value_to_yaml(msg.correct, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const MotorState & msg, bool use_flow_style = false)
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

}  // namespace unitree_actuator_msgs

namespace rosidl_generator_traits
{

[[deprecated("use unitree_actuator_msgs::msg::to_block_style_yaml() instead")]]
inline void to_yaml(
  const unitree_actuator_msgs::msg::MotorState & msg,
  std::ostream & out, size_t indentation = 0)
{
  unitree_actuator_msgs::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use unitree_actuator_msgs::msg::to_yaml() instead")]]
inline std::string to_yaml(const unitree_actuator_msgs::msg::MotorState & msg)
{
  return unitree_actuator_msgs::msg::to_yaml(msg);
}

template<>
inline const char * data_type<unitree_actuator_msgs::msg::MotorState>()
{
  return "unitree_actuator_msgs::msg::MotorState";
}

template<>
inline const char * name<unitree_actuator_msgs::msg::MotorState>()
{
  return "unitree_actuator_msgs/msg/MotorState";
}

template<>
struct has_fixed_size<unitree_actuator_msgs::msg::MotorState>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<unitree_actuator_msgs::msg::MotorState>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<unitree_actuator_msgs::msg::MotorState>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // UNITREE_ACTUATOR_MSGS__MSG__DETAIL__MOTOR_STATE__TRAITS_HPP_
