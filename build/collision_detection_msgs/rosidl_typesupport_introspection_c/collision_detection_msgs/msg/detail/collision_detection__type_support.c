// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from collision_detection_msgs:msg/CollisionDetection.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "collision_detection_msgs/msg/detail/collision_detection__rosidl_typesupport_introspection_c.h"
#include "collision_detection_msgs/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "collision_detection_msgs/msg/detail/collision_detection__functions.h"
#include "collision_detection_msgs/msg/detail/collision_detection__struct.h"


// Include directives for member types
// Member `header`
#include "std_msgs/msg/header.h"
// Member `header`
#include "std_msgs/msg/detail/header__rosidl_typesupport_introspection_c.h"
// Member `source`
#include "rosidl_runtime_c/string_functions.h"

#ifdef __cplusplus
extern "C"
{
#endif

void collision_detection_msgs__msg__CollisionDetection__rosidl_typesupport_introspection_c__CollisionDetection_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  collision_detection_msgs__msg__CollisionDetection__init(message_memory);
}

void collision_detection_msgs__msg__CollisionDetection__rosidl_typesupport_introspection_c__CollisionDetection_fini_function(void * message_memory)
{
  collision_detection_msgs__msg__CollisionDetection__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember collision_detection_msgs__msg__CollisionDetection__rosidl_typesupport_introspection_c__CollisionDetection_message_member_array[4] = {
  {
    "header",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(collision_detection_msgs__msg__CollisionDetection, header),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "collision_detected",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_UINT8,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(collision_detection_msgs__msg__CollisionDetection, collision_detected),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "source",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(collision_detection_msgs__msg__CollisionDetection, source),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "feature",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(collision_detection_msgs__msg__CollisionDetection, feature),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers collision_detection_msgs__msg__CollisionDetection__rosidl_typesupport_introspection_c__CollisionDetection_message_members = {
  "collision_detection_msgs__msg",  // message namespace
  "CollisionDetection",  // message name
  4,  // number of fields
  sizeof(collision_detection_msgs__msg__CollisionDetection),
  collision_detection_msgs__msg__CollisionDetection__rosidl_typesupport_introspection_c__CollisionDetection_message_member_array,  // message members
  collision_detection_msgs__msg__CollisionDetection__rosidl_typesupport_introspection_c__CollisionDetection_init_function,  // function to initialize message memory (memory has to be allocated)
  collision_detection_msgs__msg__CollisionDetection__rosidl_typesupport_introspection_c__CollisionDetection_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t collision_detection_msgs__msg__CollisionDetection__rosidl_typesupport_introspection_c__CollisionDetection_message_type_support_handle = {
  0,
  &collision_detection_msgs__msg__CollisionDetection__rosidl_typesupport_introspection_c__CollisionDetection_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_collision_detection_msgs
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, collision_detection_msgs, msg, CollisionDetection)() {
  collision_detection_msgs__msg__CollisionDetection__rosidl_typesupport_introspection_c__CollisionDetection_message_member_array[0].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, std_msgs, msg, Header)();
  if (!collision_detection_msgs__msg__CollisionDetection__rosidl_typesupport_introspection_c__CollisionDetection_message_type_support_handle.typesupport_identifier) {
    collision_detection_msgs__msg__CollisionDetection__rosidl_typesupport_introspection_c__CollisionDetection_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &collision_detection_msgs__msg__CollisionDetection__rosidl_typesupport_introspection_c__CollisionDetection_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif
