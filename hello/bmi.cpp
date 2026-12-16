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

    if (bmi < 18.5) {
        std::cout << "偏瘦" << std::endl;
    } else if (bmi < 24) {
        std::cout << "正常" << std::endl;
    } else {
        std::cout << "偏胖" << std::endl;
    }
    return 0;
}