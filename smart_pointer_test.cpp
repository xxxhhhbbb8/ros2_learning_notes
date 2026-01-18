#include <iostream>
#include <string>
#include <vector>
#include <memory> 

class Robot {
public:
    std::string name;
    Robot(std::string n) { name = n; }
    virtual ~Robot() { std::cout << "  [销毁] 基类 Robot " << name << " 被回收了" << std::endl; }
    virtual void move() { std::cout << "[基类] " << name << " 正在移动..." << std::endl; }
};

class AgriRobot : public Robot {
public:
    AgriRobot(std::string n) : Robot(n) {}
    ~AgriRobot() { std::cout << "  [销毁] 🚜 农业机器人 " << name << " 被回收了" << std::endl; }
    void move() override { std::cout << "🚜 [农业机器人] " << name << " 正在滚动轮子前进..." << std::endl; }
};

class Drone : public Robot {
public:
    Drone(std::string n) : Robot(n) {}
    ~Drone() { std::cout << "  [销毁] 🚁 无人机 " << name << " 被回收了" << std::endl; }
    void move() override { std::cout << "🚁 [无人机] " << name << " 正在旋转螺旋桨起飞..." << std::endl; }
};

int main() {
    std::cout << "=== 智能指针实战 (无需手动 delete) ===" << std::endl;
    std::vector<std::shared_ptr<Robot>> robot_team;

    robot_team.push_back(std::make_shared<AgriRobot>("大黄牛一号"));
    robot_team.push_back(std::make_shared<Drone>("大疆御三"));

    for (const auto& robot_ptr : robot_team) {
        robot_ptr->move(); 
    }
    return 0;
}