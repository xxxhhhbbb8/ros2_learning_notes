import os
from ament_index_python.packages import get_package_share_directory
from launch import LaunchDescription
from launch.actions import IncludeLaunchDescription
from launch.launch_description_sources import PythonLaunchDescriptionSource
from launch_ros.actions import Node

def generate_launch_description():
    # 1. 定义包名和 URDF 文件名 (请确保名字和你文件夹里的一样)
    pkg_name = 'my_car_2'
    urdf_file_name = 'my_car_2.urdf'

    # 2. 获取文件路径
    pkg_share = get_package_share_directory(pkg_name)
    urdf_path = os.path.join(pkg_share, 'urdf', urdf_file_name)

    # 3. 设置 Robot State Publisher (机器人状态发布者)
    # 它的作用是读取 URDF 并把机器人结构告诉 Gazebo
    robot_state_publisher_node = Node(
        package='robot_state_publisher',
        executable='robot_state_publisher',
        name='robot_state_publisher',
        output='screen',
        arguments=[urdf_path]
    )

    # 4. 启动 Gazebo 仿真环境
    gazebo = IncludeLaunchDescription(
        PythonLaunchDescriptionSource([os.path.join(
            get_package_share_directory('gazebo_ros'), 'launch', 'gazebo.launch.py')]),
    )

    # 5. 在 Gazebo 中生成机器人 (Spawn)
    # 5. 在 Gazebo 中生成机器人 (Spawn)
    spawn_entity = Node(
        package='gazebo_ros',
        executable='spawn_entity.py',
        arguments=['-topic', 'robot_description',
                   '-entity', 'my_bot',
                   '-z', '0.5'],  # 👈 就是加了这一行！意思是：让车出生在 0.5米 高空
        output='screen'
    )

    # 6. 返回启动描述
    return LaunchDescription([
        robot_state_publisher_node,
        gazebo,
        spawn_entity,
    ])