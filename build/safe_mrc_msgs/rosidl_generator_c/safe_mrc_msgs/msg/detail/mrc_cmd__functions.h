// generated from rosidl_generator_c/resource/idl__functions.h.em
// with input from safe_mrc_msgs:msg/MRCCmd.idl
// generated code does not contain a copyright notice

#ifndef SAFE_MRC_MSGS__MSG__DETAIL__MRC_CMD__FUNCTIONS_H_
#define SAFE_MRC_MSGS__MSG__DETAIL__MRC_CMD__FUNCTIONS_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stdlib.h>

#include "rosidl_runtime_c/visibility_control.h"
#include "safe_mrc_msgs/msg/rosidl_generator_c__visibility_control.h"

#include "safe_mrc_msgs/msg/detail/mrc_cmd__struct.h"

/// Initialize msg/MRCCmd message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * safe_mrc_msgs__msg__MRCCmd
 * )) before or use
 * safe_mrc_msgs__msg__MRCCmd__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_safe_mrc_msgs
bool
safe_mrc_msgs__msg__MRCCmd__init(safe_mrc_msgs__msg__MRCCmd * msg);

/// Finalize msg/MRCCmd message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_safe_mrc_msgs
void
safe_mrc_msgs__msg__MRCCmd__fini(safe_mrc_msgs__msg__MRCCmd * msg);

/// Create msg/MRCCmd message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * safe_mrc_msgs__msg__MRCCmd__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_safe_mrc_msgs
safe_mrc_msgs__msg__MRCCmd *
safe_mrc_msgs__msg__MRCCmd__create();

/// Destroy msg/MRCCmd message.
/**
 * It calls
 * safe_mrc_msgs__msg__MRCCmd__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_safe_mrc_msgs
void
safe_mrc_msgs__msg__MRCCmd__destroy(safe_mrc_msgs__msg__MRCCmd * msg);

/// Check for msg/MRCCmd message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_safe_mrc_msgs
bool
safe_mrc_msgs__msg__MRCCmd__are_equal(const safe_mrc_msgs__msg__MRCCmd * lhs, const safe_mrc_msgs__msg__MRCCmd * rhs);

/// Copy a msg/MRCCmd message.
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
ROSIDL_GENERATOR_C_PUBLIC_safe_mrc_msgs
bool
safe_mrc_msgs__msg__MRCCmd__copy(
  const safe_mrc_msgs__msg__MRCCmd * input,
  safe_mrc_msgs__msg__MRCCmd * output);

/// Initialize array of msg/MRCCmd messages.
/**
 * It allocates the memory for the number of elements and calls
 * safe_mrc_msgs__msg__MRCCmd__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_safe_mrc_msgs
bool
safe_mrc_msgs__msg__MRCCmd__Sequence__init(safe_mrc_msgs__msg__MRCCmd__Sequence * array, size_t size);

/// Finalize array of msg/MRCCmd messages.
/**
 * It calls
 * safe_mrc_msgs__msg__MRCCmd__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_safe_mrc_msgs
void
safe_mrc_msgs__msg__MRCCmd__Sequence__fini(safe_mrc_msgs__msg__MRCCmd__Sequence * array);

/// Create array of msg/MRCCmd messages.
/**
 * It allocates the memory for the array and calls
 * safe_mrc_msgs__msg__MRCCmd__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_safe_mrc_msgs
safe_mrc_msgs__msg__MRCCmd__Sequence *
safe_mrc_msgs__msg__MRCCmd__Sequence__create(size_t size);

/// Destroy array of msg/MRCCmd messages.
/**
 * It calls
 * safe_mrc_msgs__msg__MRCCmd__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_safe_mrc_msgs
void
safe_mrc_msgs__msg__MRCCmd__Sequence__destroy(safe_mrc_msgs__msg__MRCCmd__Sequence * array);

/// Check for msg/MRCCmd message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_safe_mrc_msgs
bool
safe_mrc_msgs__msg__MRCCmd__Sequence__are_equal(const safe_mrc_msgs__msg__MRCCmd__Sequence * lhs, const safe_mrc_msgs__msg__MRCCmd__Sequence * rhs);

/// Copy an array of msg/MRCCmd messages.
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
ROSIDL_GENERATOR_C_PUBLIC_safe_mrc_msgs
bool
safe_mrc_msgs__msg__MRCCmd__Sequence__copy(
  const safe_mrc_msgs__msg__MRCCmd__Sequence * input,
  safe_mrc_msgs__msg__MRCCmd__Sequence * output);

#ifdef __cplusplus
}
#endif

#endif  // SAFE_MRC_MSGS__MSG__DETAIL__MRC_CMD__FUNCTIONS_H_
