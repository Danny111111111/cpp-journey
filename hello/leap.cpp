#include <iostream>

int main()
{
    int year = 0;

    std::cout << "请输入年份: ";
    std::cin >> year;

    bool isLeap = (year % 4 == 0 && year % 100 != 0) || (year % 400 == 0);

    if (isLeap) {
        std::cout << year << " 是闰年" << std::endl;
    } else {
        std::cout << year << " 是平年" << std::endl;
    }

    return 0;
}