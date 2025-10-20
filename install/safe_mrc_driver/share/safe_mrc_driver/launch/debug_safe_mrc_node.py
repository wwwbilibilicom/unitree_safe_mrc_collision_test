from launch import LaunchDescription
from launch_ros.actions import Node
from launch.actions import DeclareLaunchArgument
from launch.substitutions import LaunchConfiguration

def generate_launch_description():
    # Declare launch arguments
    port_arg = DeclareLaunchArgument(
        'port',
        default_value='/dev/ttyUSB1',
        description='Serial port for MRC device'
    )
    
    baudrate_arg = DeclareLaunchArgument(
        'baudrate',
        default_value='4000000',
        description='Baudrate for serial communication'
    )
    
    device_id_arg = DeclareLaunchArgument(
        'device_id',
        default_value='1',
        description='Device ID for MRC'
    )
    
    rate_hz_arg = DeclareLaunchArgument(
        'rate_hz',
        default_value='1000.0',
        description='Control loop frequency in Hz'
    )
    
    timeout_s_arg = DeclareLaunchArgument(
        'timeout_s',
        default_value='0.001',
        description='Serial timeout in seconds'
    )
    
    # Create the node
    safe_mrc_node = Node(
        package='safe_mrc_driver',
        executable='safe_mrc_node',
        name='safe_mrc_debug',
        output='screen',
        parameters=[{
            'port': LaunchConfiguration('port'),
            'baudrate': LaunchConfiguration('baudrate'),
            'device_id': LaunchConfiguration('device_id'),
            'rate_hz': LaunchConfiguration('rate_hz'),
            'timeout_s': LaunchConfiguration('timeout_s'),
        }],
        # Enable debug output
        arguments=['--ros-args', '--log-level', 'debug']
    )
    
    return LaunchDescription([
        port_arg,
        baudrate_arg,
        device_id_arg,
        rate_hz_arg,
        timeout_s_arg,
        safe_mrc_node
    ]) 