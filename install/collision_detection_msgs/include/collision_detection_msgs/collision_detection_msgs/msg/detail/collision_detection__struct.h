// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from collision_detection_msgs:msg/CollisionDetection.idl
// generated code does not contain a copyright notice

#ifndef COLLISION_DETECTION_MSGS__MSG__DETAIL__COLLISION_DETECTION__STRUCT_H_
#define COLLISION_DETECTION_MSGS__MSG__DETAIL__COLLISION_DETECTION__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__struct.h"
// Member 'source'
#include "rosidl_runtime_c/string.h"

/// Struct defined in msg/CollisionDetection in the package collision_detection_msgs.
typedef struct collision_detection_msgs__msg__CollisionDetection
{
  std_msgs__msg__Header header;
  uint8_t collision_detected;
  rosidl_runtime_c__String source;
  float feature;
} collision_detection_msgs__msg__CollisionDetection;

// Struct for a sequence of collision_detection_msgs__msg__CollisionDetection.
typedef struct collision_detection_msgs__msg__CollisionDetection__Sequence
{
  collision_detection_msgs__msg__CollisionDetection * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} collision_detection_msgs__msg__CollisionDetection__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // COLLISION_DETECTION_MSGS__MSG__DETAIL__COLLISION_DETECTION__STRUCT_H_
