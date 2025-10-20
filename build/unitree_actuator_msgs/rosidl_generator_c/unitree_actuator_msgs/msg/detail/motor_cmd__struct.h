// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from unitree_actuator_msgs:msg/MotorCmd.idl
// generated code does not contain a copyright notice

#ifndef UNITREE_ACTUATOR_MSGS__MSG__DETAIL__MOTOR_CMD__STRUCT_H_
#define UNITREE_ACTUATOR_MSGS__MSG__DETAIL__MOTOR_CMD__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Struct defined in msg/MotorCmd in the package unitree_actuator_msgs.
typedef struct unitree_actuator_msgs__msg__MotorCmd
{
  uint16_t id;
  uint16_t mode;
  float tau;
  float dq;
  float q;
  float kp;
  float kd;
  float offset;
  float frequency;
} unitree_actuator_msgs__msg__MotorCmd;

// Struct for a sequence of unitree_actuator_msgs__msg__MotorCmd.
typedef struct unitree_actuator_msgs__msg__MotorCmd__Sequence
{
  unitree_actuator_msgs__msg__MotorCmd * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} unitree_actuator_msgs__msg__MotorCmd__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // UNITREE_ACTUATOR_MSGS__MSG__DETAIL__MOTOR_CMD__STRUCT_H_
