#include <iostream>
#include <string>
#include <vector>
#include <memory>

class Robot{
public:
    std::string name;
    Robot(std::string n){ name = n; }
    virtual ~Robot(){ std::cout << " [销毁] 基类 Robot " << name << " 被回收了" <<std::endl;}
    virtual void move(){
        std::cout << "[基类] " << name << " 正在移动..." << std::endl;
    }
};

class AgriRobot : public Robot{
public:
    AgriRobot(std::string n) :Robot(n){}
    ~AgriRobot() { std::cout << " [销毁] 农业机器人 " << name << " 被回收了" << std::endl;}
};

class Drone : public Robot{
public:
    Drone(std::string n) : Robot(n){}
    ~Drone(){ std::cout << " [销毁] 无人机 " << name << " 被回收了" << std::endl;}
};

int main(){
    std::cout << "=== 智能指针实战 (无需手动  delete) ===" << std::endl;
    std::vector<std::shared_ptr<Robot>> robot_team;
    std::cout << "--- 1. 创建机器人 ---" << std::endl;
    robot_team.push_back(std::make_shared<AgriRobot>("大黄牛一号"));
    robot_team.push_back(std::make_shared<Drone>("大疆御三"));
    std::cout << "--- 2. 执行任务 (多态依然有效) ---" << std::endl;
    for (const auto& robot_ptr : robot_team){
        robot_ptr->move();
    }
    std::cout << "--- 3. 程序即将结束 ---" << std::endl;
    return 0;
}