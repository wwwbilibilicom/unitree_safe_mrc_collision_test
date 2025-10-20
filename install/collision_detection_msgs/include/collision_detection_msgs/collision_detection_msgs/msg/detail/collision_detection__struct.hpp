// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from collision_detection_msgs:msg/CollisionDetection.idl
// generated code does not contain a copyright notice

#ifndef COLLISION_DETECTION_MSGS__MSG__DETAIL__COLLISION_DETECTION__STRUCT_HPP_
#define COLLISION_DETECTION_MSGS__MSG__DETAIL__COLLISION_DETECTION__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__collision_detection_msgs__msg__CollisionDetection __attribute__((deprecated))
#else
# define DEPRECATED__collision_detection_msgs__msg__CollisionDetection __declspec(deprecated)
#endif

namespace collision_detection_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct CollisionDetection_
{
  using Type = CollisionDetection_<ContainerAllocator>;

  explicit CollisionDetection_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->collision_detected = 0;
      this->source = "";
      this->feature = 0.0f;
    }
  }

  explicit CollisionDetection_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_alloc, _init),
    source(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->collision_detected = 0;
      this->source = "";
      this->feature = 0.0f;
    }
  }

  // field types and members
  using _header_type =
    std_msgs::msg::Header_<ContainerAllocator>;
  _header_type header;
  using _collision_detected_type =
    uint8_t;
  _collision_detected_type collision_detected;
  using _source_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _source_type source;
  using _feature_type =
    float;
  _feature_type feature;

  // setters for named parameter idiom
  Type & set__header(
    const std_msgs::msg::Header_<ContainerAllocator> & _arg)
  {
    this->header = _arg;
    return *this;
  }
  Type & set__collision_detected(
    const uint8_t & _arg)
  {
    this->collision_detected = _arg;
    return *this;
  }
  Type & set__source(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->source = _arg;
    return *this;
  }
  Type & set__feature(
    const float & _arg)
  {
    this->feature = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    collision_detection_msgs::msg::CollisionDetection_<ContainerAllocator> *;
  using ConstRawPtr =
    const collision_detection_msgs::msg::CollisionDetection_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<collision_detection_msgs::msg::CollisionDetection_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<collision_detection_msgs::msg::CollisionDetection_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      collision_detection_msgs::msg::CollisionDetection_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<collision_detection_msgs::msg::CollisionDetection_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      collision_detection_msgs::msg::CollisionDetection_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<collision_detection_msgs::msg::CollisionDetection_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<collision_detection_msgs::msg::CollisionDetection_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<collision_detection_msgs::msg::CollisionDetection_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__collision_detection_msgs__msg__CollisionDetection
    std::shared_ptr<collision_detection_msgs::msg::CollisionDetection_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__collision_detection_msgs__msg__CollisionDetection
    std::shared_ptr<collision_detection_msgs::msg::CollisionDetection_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const CollisionDetection_ & other) const
  {
    if (this->header != other.header) {
      return false;
    }
    if (this->collision_detected != other.collision_detected) {
      return false;
    }
    if (this->source != other.source) {
      return false;
    }
    if (this->feature != other.feature) {
      return false;
    }
    return true;
  }
  bool operator!=(const CollisionDetection_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct CollisionDetection_

// alias to use template instance with default allocator
using CollisionDetection =
  collision_detection_msgs::msg::CollisionDetection_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace collision_detection_msgs

#endif  // COLLISION_DETECTION_MSGS__MSG__DETAIL__COLLISION_DETECTION__STRUCT_HPP_
