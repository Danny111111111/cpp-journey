#include <iostream>
#include <iomanip>

int main()
{
    double celsius = 0.0;
    std::cout << "请输入摄氏温度: ";
    std::cin >> celsius;

    double fahrenheit = celsius * 9.0 / 5.0 + 32.0;
    std::cout << "华氏 = " << std::fixed << std::setprecision(1)
              << fahrenheit << std::endl;

    return 0;          
}