// generated from rosidl_typesupport_introspection_cpp/resource/idl__type_support.cpp.em
// with input from safe_mrc_msgs:msg/MRCCmd.idl
// generated code does not contain a copyright notice

#include "array"
#include "cstddef"
#include "string"
#include "vector"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_typesupport_cpp/message_type_support.hpp"
#include "rosidl_typesupport_interface/macros.h"
#include "safe_mrc_msgs/msg/detail/mrc_cmd__struct.hpp"
#include "rosidl_typesupport_introspection_cpp/field_types.hpp"
#include "rosidl_typesupport_introspection_cpp/identifier.hpp"
#include "rosidl_typesupport_introspection_cpp/message_introspection.hpp"
#include "rosidl_typesupport_introspection_cpp/message_type_support_decl.hpp"
#include "rosidl_typesupport_introspection_cpp/visibility_control.h"

namespace safe_mrc_msgs
{

namespace msg
{

namespace rosidl_typesupport_introspection_cpp
{

void MRCCmd_init_function(
  void * message_memory, rosidl_runtime_cpp::MessageInitialization _init)
{
  new (message_memory) safe_mrc_msgs::msg::MRCCmd(_init);
}

void MRCCmd_fini_function(void * message_memory)
{
  auto typed_message = static_cast<safe_mrc_msgs::msg::MRCCmd *>(message_memory);
  typed_message->~MRCCmd();
}

static const ::rosidl_typesupport_introspection_cpp::MessageMember MRCCmd_message_member_array[3] = {
  {
    "id",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_UINT8,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(safe_mrc_msgs::msg::MRCCmd, id),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "mode",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_UINT8,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(safe_mrc_msgs::msg::MRCCmd, mode),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "current",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(safe_mrc_msgs::msg::MRCCmd, current),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  }
};

static const ::rosidl_typesupport_introspection_cpp::MessageMembers MRCCmd_message_members = {
  "safe_mrc_msgs::msg",  // message namespace
  "MRCCmd",  // message name
  3,  // number of fields
  sizeof(safe_mrc_msgs::msg::MRCCmd),
  MRCCmd_message_member_array,  // message members
  MRCCmd_init_function,  // function to initialize message memory (memory has to be allocated)
  MRCCmd_fini_function  // function to terminate message instance (will not free memory)
};

static const rosidl_message_type_support_t MRCCmd_message_type_support_handle = {
  ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  &MRCCmd_message_members,
  get_message_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_introspection_cpp

}  // namespace msg

}  // namespace safe_mrc_msgs


namespace rosidl_typesupport_introspection_cpp
{

template<>
ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<safe_mrc_msgs::msg::MRCCmd>()
{
  return &::safe_mrc_msgs::msg::rosidl_typesupport_introspection_cpp::MRCCmd_message_type_support_handle;
}

}  // namespace rosidl_typesupport_introspection_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, safe_mrc_msgs, msg, MRCCmd)() {
  return &::safe_mrc_msgs::msg::rosidl_typesupport_introspection_cpp::MRCCmd_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif
