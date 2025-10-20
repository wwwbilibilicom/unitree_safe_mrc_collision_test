// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from safe_mrc_msgs:msg/MRCState.idl
// generated code does not contain a copyright notice

#ifndef SAFE_MRC_MSGS__MSG__DETAIL__MRC_STATE__STRUCT_HPP_
#define SAFE_MRC_MSGS__MSG__DETAIL__MRC_STATE__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__safe_mrc_msgs__msg__MRCState __attribute__((deprecated))
#else
# define DEPRECATED__safe_mrc_msgs__msg__MRCState __declspec(deprecated)
#endif

namespace safe_mrc_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct MRCState_
{
  using Type = MRCState_<ContainerAllocator>;

  explicit MRCState_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->id = 0;
      this->mode = 0;
      this->collision = 0;
      this->encoder = 0.0f;
      this->velocity = 0.0f;
      this->current = 0.0f;
      this->crc_recv = 0;
      this->crc_calc = 0;
      this->crc_ok = false;
      this->frequency = 0.0f;
    }
  }

  explicit MRCState_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->id = 0;
      this->mode = 0;
      this->collision = 0;
      this->encoder = 0.0f;
      this->velocity = 0.0f;
      this->current = 0.0f;
      this->crc_recv = 0;
      this->crc_calc = 0;
      this->crc_ok = false;
      this->frequency = 0.0f;
    }
  }

  // field types and members
  using _stamp_type =
    builtin_interfaces::msg::Time_<ContainerAllocator>;
  _stamp_type stamp;
  using _id_type =
    uint8_t;
  _id_type id;
  using _mode_type =
    uint8_t;
  _mode_type mode;
  using _collision_type =
    uint8_t;
  _collision_type collision;
  using _encoder_type =
    float;
  _encoder_type encoder;
  using _velocity_type =
    float;
  _velocity_type velocity;
  using _current_type =
    float;
  _current_type current;
  using _crc_recv_type =
    uint16_t;
  _crc_recv_type crc_recv;
  using _crc_calc_type =
    uint16_t;
  _crc_calc_type crc_calc;
  using _crc_ok_type =
    bool;
  _crc_ok_type crc_ok;
  using _frequency_type =
    float;
  _frequency_type frequency;

  // setters for named parameter idiom
  Type & set__stamp(
    const builtin_interfaces::msg::Time_<ContainerAllocator> & _arg)
  {
    this->stamp = _arg;
    return *this;
  }
  Type & set__id(
    const uint8_t & _arg)
  {
    this->id = _arg;
    return *this;
  }
  Type & set__mode(
    const uint8_t & _arg)
  {
    this->mode = _arg;
    return *this;
  }
  Type & set__collision(
    const uint8_t & _arg)
  {
    this->collision = _arg;
    return *this;
  }
  Type & set__encoder(
    const float & _arg)
  {
    this->encoder = _arg;
    return *this;
  }
  Type & set__velocity(
    const float & _arg)
  {
    this->velocity = _arg;
    return *this;
  }
  Type & set__current(
    const float & _arg)
  {
    this->current = _arg;
    return *this;
  }
  Type & set__crc_recv(
    const uint16_t & _arg)
  {
    this->crc_recv = _arg;
    return *this;
  }
  Type & set__crc_calc(
    const uint16_t & _arg)
  {
    this->crc_calc = _arg;
    return *this;
  }
  Type & set__crc_ok(
    const bool & _arg)
  {
    this->crc_ok = _arg;
    return *this;
  }
  Type & set__frequency(
    const float & _arg)
  {
    this->frequency = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    safe_mrc_msgs::msg::MRCState_<ContainerAllocator> *;
  using ConstRawPtr =
    const safe_mrc_msgs::msg::MRCState_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<safe_mrc_msgs::msg::MRCState_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<safe_mrc_msgs::msg::MRCState_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      safe_mrc_msgs::msg::MRCState_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<safe_mrc_msgs::msg::MRCState_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      safe_mrc_msgs::msg::MRCState_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<safe_mrc_msgs::msg::MRCState_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<safe_mrc_msgs::msg::MRCState_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<safe_mrc_msgs::msg::MRCState_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__safe_mrc_msgs__msg__MRCState
    std::shared_ptr<safe_mrc_msgs::msg::MRCState_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__safe_mrc_msgs__msg__MRCState
    std::shared_ptr<safe_mrc_msgs::msg::MRCState_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const MRCState_ & other) const
  {
    if (this->stamp != other.stamp) {
      return false;
    }
    if (this->id != other.id) {
      return false;
    }
    if (this->mode != other.mode) {
      return false;
    }
    if (this->collision != other.collision) {
      return false;
    }
    if (this->encoder != other.encoder) {
      return false;
    }
    if (this->velocity != other.velocity) {
      return false;
    }
    if (this->current != other.current) {
      return false;
    }
    if (this->crc_recv != other.crc_recv) {
      return false;
    }
    if (this->crc_calc != other.crc_calc) {
      return false;
    }
    if (this->crc_ok != other.crc_ok) {
      return false;
    }
    if (this->frequency != other.frequency) {
      return false;
    }
    return true;
  }
  bool operator!=(const MRCState_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct MRCState_

// alias to use template instance with default allocator
using MRCState =
  safe_mrc_msgs::msg::MRCState_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace safe_mrc_msgs

#endif  // SAFE_MRC_MSGS__MSG__DETAIL__MRC_STATE__STRUCT_HPP_
