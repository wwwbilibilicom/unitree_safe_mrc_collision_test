cmake_minimum_required(VERSION 3.8)
project(collision_test)

# Set debug build type for better debugging experience
if(NOT CMAKE_BUILD_TYPE)
  set(CMAKE_BUILD_TYPE Debug)
endif()

# Add debug flags
if(CMAKE_BUILD_TYPE STREQUAL "Debug")
  add_compile_options(-g -O0 -DDEBUG)
  if(CMAKE_COMPILER_IS_GNUCXX OR CMAKE_CXX_COMPILER_ID MATCHES "Clang")
    add_compile_options(-fno-omit-frame-pointer)
  endif()
endif()

if(CMAKE_COMPILER_IS_GNUCXX OR CMAKE_CXX_COMPILER_ID MATCHES "Clang")
  add_compile_options(-Wall -Wextra -Wpedantic)
endif()

# find dependencies
find_package(ament_cmake REQUIRED)
find_package(rclcpp REQUIRED)
find_package(safe_mrc_msgs REQUIRED)
find_package(unitree_actuator_msgs REQUIRED)
find_package(collision_detection_msgs REQUIRED)

# Create executable
add_executable(collision_test_node
  src/collision_test_node.cpp
)

# Include directories
target_include_directories(collision_test_node PUBLIC
  $<BUILD_INTERFACE:${CMAKE_CURRENT_SOURCE_DIR}/include>
  $<INSTALL_INTERFACE:include>)

# Link dependencies
ament_target_dependencies(collision_test_node
  rclcpp
  safe_mrc_msgs
  unitree_actuator_msgs
  collision_detection_msgs
)

# Install targets
install(TARGETS collision_test_node
  DESTINATION lib/${PROJECT_NAME})

install(DIRECTORY include/
  DESTINATION include)

# Install launch files
install(DIRECTORY launch
  DESTINATION share/${PROJECT_NAME})

if(BUILD_TESTING)
  find_package(ament_lint_auto REQUIRED)
  ament_lint_auto_find_test_dependencies()
endif()

ament_package()
