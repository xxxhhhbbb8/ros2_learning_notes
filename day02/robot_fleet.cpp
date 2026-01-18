#include <iostream>
#include <vector>
#include <string>
using namespace std;
class Car {
public:
    string name;
    int speed;
    Car (string n,int s){
        name = n;
        speed = s;
    }
    void run(){
        cout << ">>> [运行中] 机器人 " << name << " 正在以 " << speed << " m/s 巡逻..." << endl;
    }
};
int main(){
    vector<Car> my_fleet;
    cout << "--- 1. 正在初始化车队 (push_back) ---" << endl;
    my_fleet.push_back(Car("雷达车01", 10));
    my_fleet.push_back(Car("侦察机02", 80));
    my_fleet.push_back(Car("运输车03", 30));
    cout << "系统就绪！当前管理机器人数量： " << my_fleet.size() << endl;
    cout << "--------------------------------------" << endl;
    cout << "\n--- 2. 群控指令: 全员出发 (遍历) ---" << endl;
    for (auto& robot : my_fleet){
        robot.run();
    }
    cout << "\n--- 3. 动态扩容测试 ---" << endl;
    my_fleet.push_back(Car("紧急救援车", 120));
    cout << "新增一台设备，现在总数: " << my_fleet.size() << endl;
    my_fleet.back().run();
    return 0;
}