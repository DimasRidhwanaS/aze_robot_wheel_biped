"""Live plot of the balance controller: one window, tilt / speed / wheel torque stacked.

    ros2 launch aze_robot_wheel_biped plot.launch.py
Same as: ros2 run aze_robot_wheel_biped plot.py (see there for what each graph shows).
"""
from launch import LaunchDescription
from launch_ros.actions import Node


def generate_launch_description():
    return LaunchDescription([
        Node(package='aze_robot_wheel_biped', executable='plot.py', output='screen'),
    ])
