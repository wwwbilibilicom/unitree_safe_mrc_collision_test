// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from safe_mrc_msgs:msg/MRCCmd.idl
// generated code does not contain a copyright notice

#ifndef SAFE_MRC_MSGS__MSG__DETAIL__MRC_CMD__STRUCT_HPP_
#define SAFE_MRC_MSGS__MSG__DETAIL__MRC_CMD__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__safe_mrc_msgs__msg__MRCCmd __attribute__((deprecated))
#else
# define DEPRECATED__safe_mrc_msgs__msg__MRCCmd __declspec(deprecated)
#endif

namespace safe_mrc_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct MRCCmd_
{
  using Type = MRCCmd_<ContainerAllocator>;

  explicit MRCCmd_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->id = 0;
      this->mode = 0;
      this->current = 0.0f;
    }
  }

  explicit MRCCmd_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->id = 0;
      this->mode = 0;
      this->current = 0.0f;
    }
  }

  // field types and members
  using _id_type =
    uint8_t;
  _id_type id;
  using _mode_type =
    uint8_t;
  _mode_type mode;
  using _current_type =
    float;
  _current_type current;

  // setters for named parameter idiom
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
  Type & set__current(
    const float & _arg)
  {
    this->current = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    safe_mrc_msgs::msg::MRCCmd_<ContainerAllocator> *;
  using ConstRawPtr =
    const safe_mrc_msgs::msg::MRCCmd_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<safe_mrc_msgs::msg::MRCCmd_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<safe_mrc_msgs::msg::MRCCmd_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      safe_mrc_msgs::msg::MRCCmd_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<safe_mrc_msgs::msg::MRCCmd_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      safe_mrc_msgs::msg::MRCCmd_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<safe_mrc_msgs::msg::MRCCmd_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<safe_mrc_msgs::msg::MRCCmd_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<safe_mrc_msgs::msg::MRCCmd_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__safe_mrc_msgs__msg__MRCCmd
    std::shared_ptr<safe_mrc_msgs::msg::MRCCmd_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__safe_mrc_msgs__msg__MRCCmd
    std::shared_ptr<safe_mrc_msgs::msg::MRCCmd_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const MRCCmd_ & other) const
  {
    if (this->id != other.id) {
      return false;
    }
    if (this->mode != other.mode) {
      return false;
    }
    if (this->current != other.current) {
      return false;
    }
    return true;
  }
  bool operator!=(const MRCCmd_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct MRCCmd_

// alias to use template instance with default allocator
using MRCCmd =
  safe_mrc_msgs::msg::MRCCmd_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace safe_mrc_msgs

#endif  // SAFE_MRC_MSGS__MSG__DETAIL__MRC_CMD__STRUCT_HPP_
