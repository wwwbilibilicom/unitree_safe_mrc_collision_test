cmake_minimum_required(VERSION 3.8)
project(unitree_actuator_hardware)

if(CMAKE_COMPILER_IS_GNUCXX OR CMAKE_CXX_COMPILER_ID MATCHES "Clang")
  add_compile_options(-Wall -Wextra -Wpedantic)
endif()


include_directories(
  include
  )
link_directories(lib)

if(CMAKE_HOST_SYSTEM_PROCESSOR MATCHES "aarch64") 
    set(EXTRA_LIBS ${CMAKE_CURRENT_SOURCE_DIR}/lib/libUnitreeMotorSDK_Arm64.so)
else()
    set(EXTRA_LIBS ${CMAKE_CURRENT_SOURCE_DIR}/lib/libUnitreeMotorSDK_Linux64.so)
endif()

# find dependencies
find_package(ament_cmake REQUIRED)
find_package(rclcpp REQUIRED)
find_package(std_msgs REQUIRED)
find_package(diagnostic_msgs REQUIRED)
find_package(std_srvs REQUIRED)
find_package(unitree_actuator_msgs REQUIRED)

# Node executable
add_executable(unitree_actuator_node src/unitree_actuator_node.cpp)
target_link_libraries(unitree_actuator_node ${EXTRA_LIBS})
ament_target_dependencies(unitree_actuator_node rclcpp std_srvs diagnostic_msgs unitree_actuator_msgs)


if(BUILD_TESTING)
  find_package(ament_lint_auto REQUIRED)
  # the following line skips the linter which checks for copyrights
  # comment the line when a copyright and license is added to all source files
  set(ament_cmake_copyright_FOUND TRUE)
  # the following line skips cpplint (only works in a git repo)
  # comment the line when this package is in a git repo and when
  # a copyright and license is added to all source files
  set(ament_cmake_cpplint_FOUND TRUE)
  ament_lint_auto_find_test_dependencies()
endif()

# Install targets and headers
install(TARGETS unitree_actuator_node
  DESTINATION lib/${PROJECT_NAME})
install(FILES ${EXTRA_LIBS}
  DESTINATION lib)

ament_package()
