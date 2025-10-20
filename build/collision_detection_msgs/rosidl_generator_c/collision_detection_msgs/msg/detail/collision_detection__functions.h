// generated from rosidl_generator_c/resource/idl__functions.h.em
// with input from collision_detection_msgs:msg/CollisionDetection.idl
// generated code does not contain a copyright notice

#ifndef COLLISION_DETECTION_MSGS__MSG__DETAIL__COLLISION_DETECTION__FUNCTIONS_H_
#define COLLISION_DETECTION_MSGS__MSG__DETAIL__COLLISION_DETECTION__FUNCTIONS_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stdlib.h>

#include "rosidl_runtime_c/visibility_control.h"
#include "collision_detection_msgs/msg/rosidl_generator_c__visibility_control.h"

#include "collision_detection_msgs/msg/detail/collision_detection__struct.h"

/// Initialize msg/CollisionDetection message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * collision_detection_msgs__msg__CollisionDetection
 * )) before or use
 * collision_detection_msgs__msg__CollisionDetection__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_collision_detection_msgs
bool
collision_detection_msgs__msg__CollisionDetection__init(collision_detection_msgs__msg__CollisionDetection * msg);

/// Finalize msg/CollisionDetection message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_collision_detection_msgs
void
collision_detection_msgs__msg__CollisionDetection__fini(collision_detection_msgs__msg__CollisionDetection * msg);

/// Create msg/CollisionDetection message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * collision_detection_msgs__msg__CollisionDetection__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_collision_detection_msgs
collision_detection_msgs__msg__CollisionDetection *
collision_detection_msgs__msg__CollisionDetection__create();

/// Destroy msg/CollisionDetection message.
/**
 * It calls
 * collision_detection_msgs__msg__CollisionDetection__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_collision_detection_msgs
void
collision_detection_msgs__msg__CollisionDetection__destroy(collision_detection_msgs__msg__CollisionDetection * msg);

/// Check for msg/CollisionDetection message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_collision_detection_msgs
bool
collision_detection_msgs__msg__CollisionDetection__are_equal(const collision_detection_msgs__msg__CollisionDetection * lhs, const collision_detection_msgs__msg__CollisionDetection * rhs);

/// Copy a msg/CollisionDetection message.
/**
 * This functions performs a deep copy, as opposed to the shallow copy that
 * plain assignment yields.
 *
 * \param[in] input The source message pointer.
 * \param[out] output The target message pointer, which must
 *   have been initialized before calling this function.
 * \return true if successful, or false if either pointer is null
 *   or memory allocation fails.
 */
ROSIDL_GENERATOR_C_PUBLIC_collision_detection_msgs
bool
collision_detection_msgs__msg__CollisionDetection__copy(
  const collision_detection_msgs__msg__CollisionDetection * input,
  collision_detection_msgs__msg__CollisionDetection * output);

/// Initialize array of msg/CollisionDetection messages.
/**
 * It allocates the memory for the number of elements and calls
 * collision_detection_msgs__msg__CollisionDetection__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_collision_detection_msgs
bool
collision_detection_msgs__msg__CollisionDetection__Sequence__init(collision_detection_msgs__msg__CollisionDetection__Sequence * array, size_t size);

/// Finalize array of msg/CollisionDetection messages.
/**
 * It calls
 * collision_detection_msgs__msg__CollisionDetection__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_collision_detection_msgs
void
collision_detection_msgs__msg__CollisionDetection__Sequence__fini(collision_detection_msgs__msg__CollisionDetection__Sequence * array);

/// Create array of msg/CollisionDetection messages.
/**
 * It allocates the memory for the array and calls
 * collision_detection_msgs__msg__CollisionDetection__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_collision_detection_msgs
collision_detection_msgs__msg__CollisionDetection__Sequence *
collision_detection_msgs__msg__CollisionDetection__Sequence__create(size_t size);

/// Destroy array of msg/CollisionDetection messages.
/**
 * It calls
 * collision_detection_msgs__msg__CollisionDetection__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_collision_detection_msgs
void
collision_detection_msgs__msg__CollisionDetection__Sequence__destroy(collision_detection_msgs__msg__CollisionDetection__Sequence * array);

/// Check for msg/CollisionDetection message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_collision_detection_msgs
bool
collision_detection_msgs__msg__CollisionDetection__Sequence__are_equal(const collision_detection_msgs__msg__CollisionDetection__Sequence * lhs, const collision_detection_msgs__msg__CollisionDetection__Sequence * rhs);

/// Copy an array of msg/CollisionDetection messages.
/**
 * This functions performs a deep copy, as opposed to the shallow copy that
 * plain assignment yields.
 *
 * \param[in] input The source array pointer.
 * \param[out] output The target array pointer, which must
 *   have been initialized before calling this function.
 * \return true if successful, or false if either pointer
 *   is null or memory allocation fails.
 */
ROSIDL_GENERATOR_C_PUBLIC_collision_detection_msgs
bool
collision_detection_msgs__msg__CollisionDetection__Sequence__copy(
  const collision_detection_msgs__msg__CollisionDetection__Sequence * input,
  collision_detection_msgs__msg__CollisionDetection__Sequence * output);

#ifdef __cplusplus
}
#endif

#endif  // COLLISION_DETECTION_MSGS__MSG__DETAIL__COLLISION_DETECTION__FUNCTIONS_H_
