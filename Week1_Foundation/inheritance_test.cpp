#include <iostream>
#include <string>

class Robot {
public:
    std::string name;
    Robot(std::string n){
        name = n;
    }
    void move(){
        std::cout << "[基类 Robot] " << name << " 正在移动..." << std::endl;
    }
};

class AgriRobot : public Robot{
public:
    AgriRobot(std::string n) : Robot(n){}
    void plow(){
        std::cout << " -> [农业特技] " << name << " 放下了犁具，开始耕地！ " << std::endl;
    }
};

class Drone : public Robot{
public:
    Drone(std::string n) : Robot(n){}
    void fly(){
        std::cout << " -> [飞行特技] " << name << " 起飞了！高度50米。" << std::endl;
    }
};

int main(){
    std::cout << "=== 机器人继承测试 ===" << std::endl;
    AgriRobot my_tractor("大黄牛一号");
    my_tractor.move();
    my_tractor.plow();
    std::cout << "-----------------------" << std::endl;

    Drone my_uav("大疆御三");
    my_uav.move();
    my_uav.fly();
    return 0;
}