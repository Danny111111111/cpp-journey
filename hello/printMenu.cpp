#include <iostream>

void printMenu()
{
    std::cout << "=== 猜数字游戏 ===" << std::endl;
    std::cout << "1. 开始游戏" << std::endl;
    std::cout << "2. 查看规则" << std::endl;
    std::cout << "3. 退出" << std::endl;
}

int main()
{
    printMenu();
    return 0;
}