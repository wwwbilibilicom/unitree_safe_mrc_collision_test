// NOLINT: This file starts with a BOM since it contain non-ASCII characters
// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from safe_mrc_msgs:msg/MRCState.idl
// generated code does not contain a copyright notice

#ifndef SAFE_MRC_MSGS__MSG__DETAIL__MRC_STATE__STRUCT_H_
#define SAFE_MRC_MSGS__MSG__DETAIL__MRC_STATE__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__struct.h"

/// Struct defined in msg/MRCState in the package safe_mrc_msgs.
typedef struct safe_mrc_msgs__msg__MRCState
{
  builtin_interfaces__msg__Time stamp;
  uint8_t id;
  uint8_t mode;
  uint8_t collision;
  /// Python: int32/65535.0
  float encoder;
  /// Python: int32/1000.0
  float velocity;
  /// Python: int16/1000.0
  float current;
  uint16_t crc_recv;
  uint16_t crc_calc;
  bool crc_ok;
  /// Hz, 发送循环测得
  float frequency;
} safe_mrc_msgs__msg__MRCState;

// Struct for a sequence of safe_mrc_msgs__msg__MRCState.
typedef struct safe_mrc_msgs__msg__MRCState__Sequence
{
  safe_mrc_msgs__msg__MRCState * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} safe_mrc_msgs__msg__MRCState__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // SAFE_MRC_MSGS__MSG__DETAIL__MRC_STATE__STRUCT_H_
