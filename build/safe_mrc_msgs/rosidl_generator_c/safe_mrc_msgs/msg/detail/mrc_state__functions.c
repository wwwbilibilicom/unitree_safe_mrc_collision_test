// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from safe_mrc_msgs:msg/MRCState.idl
// generated code does not contain a copyright notice
#include "safe_mrc_msgs/msg/detail/mrc_state__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `stamp`
#include "builtin_interfaces/msg/detail/time__functions.h"

bool
safe_mrc_msgs__msg__MRCState__init(safe_mrc_msgs__msg__MRCState * msg)
{
  if (!msg) {
    return false;
  }
  // stamp
  if (!builtin_interfaces__msg__Time__init(&msg->stamp)) {
    safe_mrc_msgs__msg__MRCState__fini(msg);
    return false;
  }
  // id
  // mode
  // collision
  // encoder
  // velocity
  // current
  // crc_recv
  // crc_calc
  // crc_ok
  // frequency
  return true;
}

void
safe_mrc_msgs__msg__MRCState__fini(safe_mrc_msgs__msg__MRCState * msg)
{
  if (!msg) {
    return;
  }
  // stamp
  builtin_interfaces__msg__Time__fini(&msg->stamp);
  // id
  // mode
  // collision
  // encoder
  // velocity
  // current
  // crc_recv
  // crc_calc
  // crc_ok
  // frequency
}

bool
safe_mrc_msgs__msg__MRCState__are_equal(const safe_mrc_msgs__msg__MRCState * lhs, const safe_mrc_msgs__msg__MRCState * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // stamp
  if (!builtin_interfaces__msg__Time__are_equal(
      &(lhs->stamp), &(rhs->stamp)))
  {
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
  // collision
  if (lhs->collision != rhs->collision) {
    return false;
  }
  // encoder
  if (lhs->encoder != rhs->encoder) {
    return false;
  }
  // velocity
  if (lhs->velocity != rhs->velocity) {
    return false;
  }
  // current
  if (lhs->current != rhs->current) {
    return false;
  }
  // crc_recv
  if (lhs->crc_recv != rhs->crc_recv) {
    return false;
  }
  // crc_calc
  if (lhs->crc_calc != rhs->crc_calc) {
    return false;
  }
  // crc_ok
  if (lhs->crc_ok != rhs->crc_ok) {
    return false;
  }
  // frequency
  if (lhs->frequency != rhs->frequency) {
    return false;
  }
  return true;
}

bool
safe_mrc_msgs__msg__MRCState__copy(
  const safe_mrc_msgs__msg__MRCState * input,
  safe_mrc_msgs__msg__MRCState * output)
{
  if (!input || !output) {
    return false;
  }
  // stamp
  if (!builtin_interfaces__msg__Time__copy(
      &(input->stamp), &(output->stamp)))
  {
    return false;
  }
  // id
  output->id = input->id;
  // mode
  output->mode = input->mode;
  // collision
  output->collision = input->collision;
  // encoder
  output->encoder = input->encoder;
  // velocity
  output->velocity = input->velocity;
  // current
  output->current = input->current;
  // crc_recv
  output->crc_recv = input->crc_recv;
  // crc_calc
  output->crc_calc = input->crc_calc;
  // crc_ok
  output->crc_ok = input->crc_ok;
  // frequency
  output->frequency = input->frequency;
  return true;
}

safe_mrc_msgs__msg__MRCState *
safe_mrc_msgs__msg__MRCState__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  safe_mrc_msgs__msg__MRCState * msg = (safe_mrc_msgs__msg__MRCState *)allocator.allocate(sizeof(safe_mrc_msgs__msg__MRCState), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(safe_mrc_msgs__msg__MRCState));
  bool success = safe_mrc_msgs__msg__MRCState__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
safe_mrc_msgs__msg__MRCState__destroy(safe_mrc_msgs__msg__MRCState * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    safe_mrc_msgs__msg__MRCState__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
safe_mrc_msgs__msg__MRCState__Sequence__init(safe_mrc_msgs__msg__MRCState__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  safe_mrc_msgs__msg__MRCState * data = NULL;

  if (size) {
    data = (safe_mrc_msgs__msg__MRCState *)allocator.zero_allocate(size, sizeof(safe_mrc_msgs__msg__MRCState), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = safe_mrc_msgs__msg__MRCState__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        safe_mrc_msgs__msg__MRCState__fini(&data[i - 1]);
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
safe_mrc_msgs__msg__MRCState__Sequence__fini(safe_mrc_msgs__msg__MRCState__Sequence * array)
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
      safe_mrc_msgs__msg__MRCState__fini(&array->data[i]);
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

safe_mrc_msgs__msg__MRCState__Sequence *
safe_mrc_msgs__msg__MRCState__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  safe_mrc_msgs__msg__MRCState__Sequence * array = (safe_mrc_msgs__msg__MRCState__Sequence *)allocator.allocate(sizeof(safe_mrc_msgs__msg__MRCState__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = safe_mrc_msgs__msg__MRCState__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
safe_mrc_msgs__msg__MRCState__Sequence__destroy(safe_mrc_msgs__msg__MRCState__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    safe_mrc_msgs__msg__MRCState__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
safe_mrc_msgs__msg__MRCState__Sequence__are_equal(const safe_mrc_msgs__msg__MRCState__Sequence * lhs, const safe_mrc_msgs__msg__MRCState__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!safe_mrc_msgs__msg__MRCState__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
safe_mrc_msgs__msg__MRCState__Sequence__copy(
  const safe_mrc_msgs__msg__MRCState__Sequence * input,
  safe_mrc_msgs__msg__MRCState__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(safe_mrc_msgs__msg__MRCState);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    safe_mrc_msgs__msg__MRCState * data =
      (safe_mrc_msgs__msg__MRCState *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!safe_mrc_msgs__msg__MRCState__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          safe_mrc_msgs__msg__MRCState__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!safe_mrc_msgs__msg__MRCState__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
