# 1. 规定 CMake 的最低版本 (ROS 2 Humble 通常要求 3.5 以上)
cmake_minimum_required(VERSION 3.5)

# 2. 给你的整个工程起个名字 (对应图片里的 project)
project(MyRobotProject)

# 3. 设置 C++ 标准
# 智能指针是 C++11/14 的特性，ROS 2 主要用 C++14 或 17
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# =========================================================
# 4. 核心指令：生成可执行文件 (add_executable)
# 语法：add_executable(生成的可执行文件名  源文件名.cpp)
# 解释：我要用 smart_pointer_test.cpp 生成一个叫 smart_robot_app 的程序
# =========================================================
add_executable(smart_robot_app smart_pointer_test.cpp)

# 5. 链接库文件 (target_link_libraries) - 图片里提到的重点
# 虽然今天这个纯 C++ 程序不需要额外的库，但以后写 ROS 2 必用！
# 比如：target_link_libraries(smart_robot_app ${rclcpp_LIBRARIES})
# 今天为了演示，我们可以不写这一行，或者写上也不会报错（如果没有依赖库的话）