#!/bin/bash

# Setup environment for SafeMRC project
export ROS_VERSION=2
export ROS_DISTRO=humble

# Source ROS2 environment
source /opt/ros/humble/setup.bash

# Add local install paths
export LD_LIBRARY_PATH="$PWD/install/safe_mrc_msgs/lib:$PWD/install/unitree_actuator_msgs/lib:$PWD/install/unitree_actuator_hardware/lib:$LD_LIBRARY_PATH"

# Add local Python path
export PYTHONPATH="$PWD/install/safe_mrc_msgs/lib/python3.10/site-packages:$PYTHONPATH"

echo "Environment setup complete!"
echo "LD_LIBRARY_PATH: $LD_LIBRARY_PATH"
echo "PYTHONPATH: $PYTHONPATH" 