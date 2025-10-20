// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from safe_mrc_msgs:msg/MRCCmd.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "safe_mrc_msgs/msg/detail/mrc_cmd__rosidl_typesupport_introspection_c.h"
#include "safe_mrc_msgs/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "safe_mrc_msgs/msg/detail/mrc_cmd__functions.h"
#include "safe_mrc_msgs/msg/detail/mrc_cmd__struct.h"


#ifdef __cplusplus
extern "C"
{
#endif

void safe_mrc_msgs__msg__MRCCmd__rosidl_typesupport_introspection_c__MRCCmd_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  safe_mrc_msgs__msg__MRCCmd__init(message_memory);
}

void safe_mrc_msgs__msg__MRCCmd__rosidl_typesupport_introspection_c__MRCCmd_fini_function(void * message_memory)
{
  safe_mrc_msgs__msg__MRCCmd__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember safe_mrc_msgs__msg__MRCCmd__rosidl_typesupport_introspection_c__MRCCmd_message_member_array[3] = {
  {
    "id",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_UINT8,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(safe_mrc_msgs__msg__MRCCmd, id),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "mode",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_UINT8,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(safe_mrc_msgs__msg__MRCCmd, mode),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "current",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(safe_mrc_msgs__msg__MRCCmd, current),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers safe_mrc_msgs__msg__MRCCmd__rosidl_typesupport_introspection_c__MRCCmd_message_members = {
  "safe_mrc_msgs__msg",  // message namespace
  "MRCCmd",  // message name
  3,  // number of fields
  sizeof(safe_mrc_msgs__msg__MRCCmd),
  safe_mrc_msgs__msg__MRCCmd__rosidl_typesupport_introspection_c__MRCCmd_message_member_array,  // message members
  safe_mrc_msgs__msg__MRCCmd__rosidl_typesupport_introspection_c__MRCCmd_init_function,  // function to initialize message memory (memory has to be allocated)
  safe_mrc_msgs__msg__MRCCmd__rosidl_typesupport_introspection_c__MRCCmd_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t safe_mrc_msgs__msg__MRCCmd__rosidl_typesupport_introspection_c__MRCCmd_message_type_support_handle = {
  0,
  &safe_mrc_msgs__msg__MRCCmd__rosidl_typesupport_introspection_c__MRCCmd_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_safe_mrc_msgs
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, safe_mrc_msgs, msg, MRCCmd)() {
  if (!safe_mrc_msgs__msg__MRCCmd__rosidl_typesupport_introspection_c__MRCCmd_message_type_support_handle.typesupport_identifier) {
    safe_mrc_msgs__msg__MRCCmd__rosidl_typesupport_introspection_c__MRCCmd_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &safe_mrc_msgs__msg__MRCCmd__rosidl_typesupport_introspection_c__MRCCmd_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif
