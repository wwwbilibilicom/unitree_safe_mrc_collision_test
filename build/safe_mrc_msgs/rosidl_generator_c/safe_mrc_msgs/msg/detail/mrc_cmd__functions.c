// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from safe_mrc_msgs:msg/MRCCmd.idl
// generated code does not contain a copyright notice
#include "safe_mrc_msgs/msg/detail/mrc_cmd__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


bool
safe_mrc_msgs__msg__MRCCmd__init(safe_mrc_msgs__msg__MRCCmd * msg)
{
  if (!msg) {
    return false;
  }
  // id
  // mode
  // current
  return true;
}

void
safe_mrc_msgs__msg__MRCCmd__fini(safe_mrc_msgs__msg__MRCCmd * msg)
{
  if (!msg) {
    return;
  }
  // id
  // mode
  // current
}

bool
safe_mrc_msgs__msg__MRCCmd__are_equal(const safe_mrc_msgs__msg__MRCCmd * lhs, const safe_mrc_msgs__msg__MRCCmd * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // id
  if (lhs->id != rhs->id) {
    return false;
  }
  // mode
  if (lhs->mode != rhs->mode) {
    return false;
  }
  // current
  if (lhs->current != rhs->current) {
    return false;
  }
  return true;
}

bool
safe_mrc_msgs__msg__MRCCmd__copy(
  const safe_mrc_msgs__msg__MRCCmd * input,
  safe_mrc_msgs__msg__MRCCmd * output)
{
  if (!input || !output) {
    return false;
  }
  // id
  output->id = input->id;
  // mode
  output->mode = input->mode;
  // current
  output->current = input->current;
  return true;
}

safe_mrc_msgs__msg__MRCCmd *
safe_mrc_msgs__msg__MRCCmd__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  safe_mrc_msgs__msg__MRCCmd * msg = (safe_mrc_msgs__msg__MRCCmd *)allocator.allocate(sizeof(safe_mrc_msgs__msg__MRCCmd), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(safe_mrc_msgs__msg__MRCCmd));
  bool success = safe_mrc_msgs__msg__MRCCmd__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
safe_mrc_msgs__msg__MRCCmd__destroy(safe_mrc_msgs__msg__MRCCmd * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    safe_mrc_msgs__msg__MRCCmd__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
safe_mrc_msgs__msg__MRCCmd__Sequence__init(safe_mrc_msgs__msg__MRCCmd__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  safe_mrc_msgs__msg__MRCCmd * data = NULL;

  if (size) {
    data = (safe_mrc_msgs__msg__MRCCmd *)allocator.zero_allocate(size, sizeof(safe_mrc_msgs__msg__MRCCmd), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = safe_mrc_msgs__msg__MRCCmd__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        safe_mrc_msgs__msg__MRCCmd__fini(&data[i - 1]);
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
safe_mrc_msgs__msg__MRCCmd__Sequence__fini(safe_mrc_msgs__msg__MRCCmd__Sequence * array)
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
      safe_mrc_msgs__msg__MRCCmd__fini(&array->data[i]);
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

safe_mrc_msgs__msg__MRCCmd__Sequence *
safe_mrc_msgs__msg__MRCCmd__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  safe_mrc_msgs__msg__MRCCmd__Sequence * array = (safe_mrc_msgs__msg__MRCCmd__Sequence *)allocator.allocate(sizeof(safe_mrc_msgs__msg__MRCCmd__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = safe_mrc_msgs__msg__MRCCmd__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
safe_mrc_msgs__msg__MRCCmd__Sequence__destroy(safe_mrc_msgs__msg__MRCCmd__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    safe_mrc_msgs__msg__MRCCmd__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
safe_mrc_msgs__msg__MRCCmd__Sequence__are_equal(const safe_mrc_msgs__msg__MRCCmd__Sequence * lhs, const safe_mrc_msgs__msg__MRCCmd__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!safe_mrc_msgs__msg__MRCCmd__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
safe_mrc_msgs__msg__MRCCmd__Sequence__copy(
  const safe_mrc_msgs__msg__MRCCmd__Sequence * input,
  safe_mrc_msgs__msg__MRCCmd__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(safe_mrc_msgs__msg__MRCCmd);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    safe_mrc_msgs__msg__MRCCmd * data =
      (safe_mrc_msgs__msg__MRCCmd *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!safe_mrc_msgs__msg__MRCCmd__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          safe_mrc_msgs__msg__MRCCmd__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!safe_mrc_msgs__msg__MRCCmd__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
