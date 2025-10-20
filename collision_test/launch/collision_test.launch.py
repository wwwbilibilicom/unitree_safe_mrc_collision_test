from launch import LaunchDescription
from launch_ros.actions import Node
from launch.actions import DeclareLaunchArgument
from launch.substitutions import LaunchConfiguration

def generate_launch_description():
    # Declare launch arguments
    control_rate_arg = DeclareLaunchArgument(
        'control_rate_hz',
        default_value='1000.0',
        description='Control loop frequency in Hz'
    )
    
    motor_threshold_arg = DeclareLaunchArgument(
        'motor_collision_threshold',
        default_value='0.5',
        description='Motor collision detection threshold'
    )
    
    recovery_time_arg = DeclareLaunchArgument(
        'collision_recovery_time_ms',
        default_value='100.0',
        description='Collision recovery time in milliseconds'
    )
    
    emergency_stop_arg = DeclareLaunchArgument(
        'emergency_stop_enabled',
        default_value='true',
        description='Enable emergency stop on collision'
    )
    
    # Create the collision test node
    collision_test_node = Node(
        package='collision_test',
        executable='collision_test_node',
        name='collision_test_node',
        output='screen',
        parameters=[{
            'control_rate_hz': LaunchConfiguration('control_rate_hz'),
            'motor_collision_threshold': LaunchConfiguration('motor_collision_threshold'),
            'collision_recovery_time_ms': LaunchConfiguration('collision_recovery_time_ms'),
            'emergency_stop_enabled': LaunchConfiguration('emergency_stop_enabled'),
        }],
        arguments=['--ros-args', '--log-level', 'info']
    )
    
    return LaunchDescription([
        control_rate_arg,
        motor_threshold_arg,
        recovery_time_arg,
        emergency_stop_arg,
        collision_test_node
    ])
