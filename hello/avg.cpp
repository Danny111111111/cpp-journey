#include <iostream>

int main()
{
    int num1 = 0;
    int num2 = 0;

    std::cout << "请输入两个整数：";
    std::cin >> num1 >> num2;

    std::cout << "和 = " << num1 + num2 << std::endl;
    std::cout << "差 = " << num1 - num2 << std::endl;
    std::cout << "积 = " << num1 * num2 << std::endl;

    double avg = static_cast<double>(num1 + num2) / 2; // 没有static_cast<double>的话，可以把2写成2.0
    std::cout << "平均 = " << avg << std::endl;

    return 0;
}