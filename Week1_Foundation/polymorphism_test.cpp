#include <iostream>
#include <string>
#include <vector>

class Robot{
public:
    std::string name;
    Robot(std::string n){ name = n; }
    virtual void move(){
        std::cout << "[基类] " << name << " 正在进行通用移动..." << std::endl;
    }
};
