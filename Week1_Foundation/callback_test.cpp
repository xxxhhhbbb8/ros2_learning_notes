#include <iostream>
#include <functional>
class Sensor{
public:
    using CallbackType = std::function<void(int)>;
private:
    CallbackType on_alert_callback_;
public:
    void setCallback(CallbackType cd){
        on_alert_callback_ = cd;
    }
    void updateData(int data){
        std::cout << "[传感器] 正在读取数据: " << data << "...";
        if (data > 100){
            std::cout << " -> 超过阈值！触发回调！ " << std::endl;
            if (on_alert_callback_){
                on_alert_callback_(data);
            }
        }else{
            std::cout << " -> 正常。" << std::endl;
        }
    }
};
int main(){
    std::cout << "=== 模拟 ROS 2 回调机制 ===" << std::endl;
    Sensor my_radar;
    my_radar.setCallback([](int danger_value){
        std::cout << "\n [报警系统] 收到警报！！！" << std::endl;
        std::cout << " [报警系统] 正在紧急刹车，危险值为: " <<danger_value << "\n" << std::endl;
    });
    std::cout << "系统就绪，开始监测..." << std::endl;
    std::cout << "---------------------------------" << std::endl;
    my_radar.updateData(50);
    my_radar.updateData(80);
    my_radar.updateData(120);
    my_radar.updateData(90);
    return 0;
}