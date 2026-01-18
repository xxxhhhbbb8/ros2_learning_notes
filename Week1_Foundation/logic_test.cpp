#include <iostream>
#include <thread>
#include <chrono>
int main(){
    double distance = 20.0;
    double speed = 0.0;
    std::cout << "=== 机器人逻辑控制系统启动 ===" << std::endl;
    while(true){
        distance = distance -1.0;
        if (distance > 5.0){
            speed = 2.0;
            std::cout << "[决策]前方安全,继续行驶..." << std::endl;
        }else{
            speed = 0.0;
            std::cout << "[决策]距离过近！触发急刹车！" << std::endl;
        }
        std::cout << "   -> 当前状态：距离障碍物 " << distance << " 米" << std::endl;
        std::cout << "   -> 执行指令：设置电机速度 " << speed << " m/s" << std::endl;
        std::cout << "------------------------------------" << std::endl;
        std::this_thread::sleep_for(std::chrono::milliseconds(1000));
        if(distance <= 0){
            std::cout << "=== 撞击/停止，程序结束 ===" << std::endl;
            break;
        }
    }
    return 0;
}