// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from unitree_actuator_msgs:msg/MotorState.idl
// generated code does not contain a copyright notice

#ifndef UNITREE_ACTUATOR_MSGS__MSG__DETAIL__MOTOR_STATE__STRUCT_H_
#define UNITREE_ACTUATOR_MSGS__MSG__DETAIL__MOTOR_STATE__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Struct defined in msg/MotorState in the package unitree_actuator_msgs.
typedef struct unitree_actuator_msgs__msg__MotorState
{
  uint8_t motor_id;
  uint8_t mode;
  int32_t temp;
  int32_t merror;
  float tau;
  float dq;
  float q;
  float offset;
  float frequency;
  bool correct;
} unitree_actuator_msgs__msg__MotorState;

// Struct for a sequence of unitree_actuator_msgs__msg__MotorState.
typedef struct unitree_actuator_msgs__msg__MotorState__Sequence
{
  unitree_actuator_msgs__msg__MotorState * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} unitree_actuator_msgs__msg__MotorState__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // UNITREE_ACTUATOR_MSGS__MSG__DETAIL__MOTOR_STATE__STRUCT_H_
