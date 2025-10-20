from launch import LaunchDescription
from launch_ros.actions import Node

def generate_launch_description():
    return LaunchDescription([
        Node(
            package='safe_mrc_driver',
            executable='safe_mrc_node',
            name='safe_mrc',
            output='screen',
            parameters=[{
                'port': '/dev/ttyUSB1',
                'baudrate': 4000000,
                'device_id': 1,
                'rate_hz': 1000.0,
                'timeout_s': 0.001,
            }]
        )
    ])