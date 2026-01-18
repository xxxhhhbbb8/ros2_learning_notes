#include <iostream>
#include <vector>
#include <algorithm>
int main(){
    std::cout << "=== Lambda 表达式特训 ===" << std::endl;
    std::vector<int> numbers = {10,20,30,40,50};
    std::cout << "原始数据: ";
    std::for_each(numbers.begin(), numbers.end(),[](int n){
        std::cout << n << " ";
    });
    std::cout << std::endl;
    std::cout << "----------------------------" << std::endl;
    int total_sum = 0;
    int multiplier = 2;
    std::cout << "每个数乘以 " << multiplier << " 后的结果: ";
    std::for_each(numbers.begin(),numbers.end(),[&](int n){
        int result = n * multiplier;
        std::cout << result << " ";
        total_sum += result;
    });
    std::cout << std::endl;
    std::cout << "-------------------------" << std::endl;
    std::cout << "最终计算的总和 (Total Sum): " << total_sum << std::endl;
    return 0;
}