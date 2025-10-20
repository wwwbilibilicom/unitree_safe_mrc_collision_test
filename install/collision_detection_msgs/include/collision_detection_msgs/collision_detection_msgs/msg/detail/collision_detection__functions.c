// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from collision_detection_msgs:msg/CollisionDetection.idl
// generated code does not contain a copyright notice
#include "collision_detection_msgs/msg/detail/collision_detection__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `header`
#include "std_msgs/msg/detail/header__functions.h"
// Member `source`
#include "rosidl_runtime_c/string_functions.h"

bool
collision_detection_msgs__msg__CollisionDetection__init(collision_detection_msgs__msg__CollisionDetection * msg)
{
  if (!msg) {
    return false;
  }
  // header
  if (!std_msgs__msg__Header__init(&msg->header)) {
    collision_detection_msgs__msg__CollisionDetection__fini(msg);
    return false;
  }
  // collision_detected
  // source
  if (!rosidl_runtime_c__String__init(&msg->source)) {
    collision_detection_msgs__msg__CollisionDetection__fini(msg);
    return false;
  }
  // feature
  return true;
}

void
collision_detection_msgs__msg__CollisionDetection__fini(collision_detection_msgs__msg__CollisionDetection * msg)
{
  if (!msg) {
    return;
  }
  // header
  std_msgs__msg__Header__fini(&msg->header);
  // collision_detected
  // source
  rosidl_runtime_c__String__fini(&msg->source);
  // feature
}

bool
collision_detection_msgs__msg__CollisionDetection__are_equal(const collision_detection_msgs__msg__CollisionDetection * lhs, const collision_detection_msgs__msg__CollisionDetection * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // header
  if (!std_msgs__msg__Header__are_equal(
      &(lhs->header), &(rhs->header)))
  {
    return false;
  }
  // collision_detected
  if (lhs->collision_detected != rhs->collision_detected) {
    return false;
  }
  // source
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->source), &(rhs->source)))
  {
    return false;
  }
  // feature
  if (lhs->feature != rhs->feature) {
    return false;
  }
  return true;
}

bool
collision_detection_msgs__msg__CollisionDetection__copy(
  const collision_detection_msgs__msg__CollisionDetection * input,
  collision_detection_msgs__msg__CollisionDetection * output)
{
  if (!input || !output) {
    return false;
  }
  // header
  if (!std_msgs__msg__Header__copy(
      &(input->header), &(output->header)))
  {
    return false;
  }
  // collision_detected
  output->collision_detected = input->collision_detected;
  // source
  if (!rosidl_runtime_c__String__copy(
      &(input->source), &(output->source)))
  {
    return false;
  }
  // feature
  output->feature = input->feature;
  return true;
}

collision_detection_msgs__msg__CollisionDetection *
collision_detection_msgs__msg__CollisionDetection__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  collision_detection_msgs__msg__CollisionDetection * msg = (collision_detection_msgs__msg__CollisionDetection *)allocator.allocate(sizeof(collision_detection_msgs__msg__CollisionDetection), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(collision_detection_msgs__msg__CollisionDetection));
  bool success = collision_detection_msgs__msg__CollisionDetection__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
collision_detection_msgs__msg__CollisionDetection__destroy(collision_detection_msgs__msg__CollisionDetection * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    collision_detection_msgs__msg__CollisionDetection__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
collision_detection_msgs__msg__CollisionDetection__Sequence__init(collision_detection_msgs__msg__CollisionDetection__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  collision_detection_msgs__msg__CollisionDetection * data = NULL;

  if (size) {
    data = (collision_detection_msgs__msg__CollisionDetection *)allocator.zero_allocate(size, sizeof(collision_detection_msgs__msg__CollisionDetection), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = collision_detection_msgs__msg__CollisionDetection__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        collision_detection_msgs__msg__CollisionDetection__fini(&data[i - 1]);
      }
      allocator.deallocate(data, allocator.state);
      return false;
    }
  }
  array->data = data;
  array->size = size;
  array->capacity = size;
  return true;
}

void
collision_detection_msgs__msg__CollisionDetection__Sequence__fini(collision_detection_msgs__msg__CollisionDetection__Sequence * array)
{
  if (!array) {
    return;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();

  if (array->data) {
    // ensure that data and capacity values are consistent
    assert(array->capacity > 0);
    // finalize all array elements
    for (size_t i = 0; i < array->capacity; ++i) {
      collision_detection_msgs__msg__CollisionDetection__fini(&array->data[i]);
    }
    allocator.deallocate(array->data, allocator.state);
    array->data = NULL;
    array->size = 0;
    array->capacity = 0;
  } else {
    // ensure that data, size, and capacity values are consistent
    assert(0 == array->size);
    assert(0 == array->capacity);
  }
}

collision_detection_msgs__msg__CollisionDetection__Sequence *
collision_detection_msgs__msg__CollisionDetection__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  collision_detection_msgs__msg__CollisionDetection__Sequence * array = (collision_detection_msgs__msg__CollisionDetection__Sequence *)allocator.allocate(sizeof(collision_detection_msgs__msg__CollisionDetection__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = collision_detection_msgs__msg__CollisionDetection__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
collision_detection_msgs__msg__CollisionDetection__Sequence__destroy(collision_detection_msgs__msg__CollisionDetection__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    collision_detection_msgs__msg__CollisionDetection__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
collision_detection_msgs__msg__CollisionDetection__Sequence__are_equal(const collision_detection_msgs__msg__CollisionDetection__Sequence * lhs, const collision_detection_msgs__msg__CollisionDetection__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!collision_detection_msgs__msg__CollisionDetection__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
collision_detection_msgs__msg__CollisionDetection__Sequence__copy(
  const collision_detection_msgs__msg__CollisionDetection__Sequence * input,
  collision_detection_msgs__msg__CollisionDetection__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(collision_detection_msgs__msg__CollisionDetection);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    collision_detection_msgs__msg__CollisionDetection * data =
      (collision_detection_msgs__msg__CollisionDetection *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!collision_detection_msgs__msg__CollisionDetection__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          collision_detection_msgs__msg__CollisionDetection__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!collision_detection_msgs__msg__CollisionDetection__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
