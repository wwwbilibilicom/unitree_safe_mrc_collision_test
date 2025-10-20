#!/bin/bash

# Debug script for SafeMRC node
echo "Setting up debug environment for SafeMRC..."

# Source ROS2 environment
source /opt/ros/humble/setup.bash

# Set environment variables
export ROS_VERSION=2
export ROS_DISTRO=humble
export LD_LIBRARY_PATH="$PWD/install/safe_mrc_msgs/lib:$PWD/install/unitree_actuator_msgs/lib:$PWD/install/unitree_actuator_hardware/lib:$LD_LIBRARY_PATH"
export PYTHONPATH="$PWD/install/safe_mrc_msgs/lib/python3.10/site-packages:$PYTHONPATH"

echo "Environment variables set:"
echo "LD_LIBRARY_PATH: $LD_LIBRARY_PATH"
echo "PYTHONPATH: $PYTHONPATH"

# Check if executable exists
if [ -f "install/safe_mrc_driver/lib/safe_mrc_driver/safe_mrc_node" ]; then
    echo "Executable found. Ready for debugging!"
    echo "You can now start debugging in VS Code."
else
    echo "ERROR: Executable not found. Please build the project first:"
    echo "colcon build --packages-select safe_mrc_driver --cmake-args -DCMAKE_BUILD_TYPE=Debug"
fi 