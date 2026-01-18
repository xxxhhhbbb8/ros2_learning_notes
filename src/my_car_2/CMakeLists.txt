cmake_minimum_required(VERSION 3.8)
project(my_car_2)

if(CMAKE_COMPILER_IS_GNUCXX OR CMAKE_CXX_COMPILER_ID MATCHES "Clang")
  add_compile_options(-Wall -Wextra -Wpedantic)
endif()

# 1. 寻找 ROS 2 核心编译库
find_package(ament_cmake REQUIRED)

# 2. 安装资源文件 (这一步非常关键，否则 Gazebo 找不到模型)
# 把 meshes, urdf, launch, config 等文件夹拷贝到安装目录
install(
  DIRECTORY config launch meshes urdf textures
  DESTINATION share/${PROJECT_NAME}
)

# 3. 声明这是一个 ROS 2 包
ament_package()
