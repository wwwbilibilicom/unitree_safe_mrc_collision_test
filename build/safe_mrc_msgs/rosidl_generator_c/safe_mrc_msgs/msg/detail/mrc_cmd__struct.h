// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from safe_mrc_msgs:msg/MRCCmd.idl
// generated code does not contain a copyright notice

#ifndef SAFE_MRC_MSGS__MSG__DETAIL__MRC_CMD__STRUCT_H_
#define SAFE_MRC_MSGS__MSG__DETAIL__MRC_CMD__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Struct defined in msg/MRCCmd in the package safe_mrc_msgs.
typedef struct safe_mrc_msgs__msg__MRCCmd
{
  uint8_t id;
  uint8_t mode;
  /// A
  float current;
} safe_mrc_msgs__msg__MRCCmd;

// Struct for a sequence of safe_mrc_msgs__msg__MRCCmd.
typedef struct safe_mrc_msgs__msg__MRCCmd__Sequence
{
  safe_mrc_msgs__msg__MRCCmd * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} safe_mrc_msgs__msg__MRCCmd__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // SAFE_MRC_MSGS__MSG__DETAIL__MRC_CMD__STRUCT_H_
