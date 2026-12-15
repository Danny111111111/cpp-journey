#include <iostream>
#include <iomanip>

int main()
{
    double height = 0.0;
    double weight = 0.0;

    std::cout << "请输入身高(米) 体重(公斤): ";
    std::cin >> height >> weight;

    double bmi = weight / (height * height);

    std::cout << "BMI = " << std::fixed << std::setprecision(2) << bmi << std::endl;

    return 0;
}