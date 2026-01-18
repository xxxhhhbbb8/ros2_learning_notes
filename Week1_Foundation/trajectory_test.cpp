#include <iostream>
#include <vector>
#include <cmath>
#include <iomanip> // 用于格式化输出

int main() {
    // === 1. 定义已知条件 ===
    double q0 = 0.0;   // 起点
    double qf = 10.0;  // 终点
    double T = 2.0;    // 总时间 2秒

    std::cout << "=== 机器人轨迹规划 (三次多项式) ===" << std::endl;
    std::cout << "目标: 从 " << q0 << " 移动到 " << qf << "，耗时 " << T << " 秒" << std::endl;

    // === 2. 计算系数 (根据刚才推导的公式) ===
    // a0 = q0
    // a1 = 0
    double a0 = q0;
    double a1 = 0.0;
    double a2 = (3.0 * (qf - q0)) / (T * T);
    double a3 = (-2.0 * (qf - q0)) / (T * T * T);

    std::cout << "---------------------------------" << std::endl;
    std::cout << "计算出的系数:" << std::endl;
    std::cout << "a0 = " << a0 << std::endl;
    std::cout << "a1 = " << a1 << std::endl;
    std::cout << "a2 = " << a2 << std::endl;
    std::cout << "a3 = " << a3 << std::endl;
    std::cout << "---------------------------------" << std::endl;
    std::cout << "时间(t) \t 位置(q) \t 速度(v)" << std::endl;

    // === 3. 循环插值 (每 0.1秒算一个点) ===
    // 这里的 dt 就是所谓的“控制周期”
    double dt = 0.1;
    
    for (double t = 0.0; t <= T + 0.001; t += dt) {
        // 代入公式 q(t) = a0 + a1*t + a2*t^2 + a3*t^3
        double position = a0 + a1 * t + a2 * pow(t, 2) + a3 * pow(t, 3);
        
        // 顺便算一下速度 v(t) = a1 + 2*a2*t + 3*a3*t^2
        double velocity = a1 + 2 * a2 * t + 3 * a3 * pow(t, 2);

        // 打印结果
        std::cout << std::fixed << std::setprecision(2) 
                  << t << "s \t " 
                  << position << "m \t " 
                  << velocity << "m/s" << std::endl;
    }

    return 0;
}