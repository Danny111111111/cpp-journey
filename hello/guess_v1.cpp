#include <iostream>

int main()
{
    int secret = 42;
    int guess = 0;
    int tries = 0;

    while (guess != secret) {
        std::cout << "猜一个数(1-100): ";
        std::cin >> guess;
        ++tries;

        if (guess < secret) {
            std::cout << "小了" << std::endl;
        } else if (guess > secret) {
            std::cout << "大了" << std::endl;
        } else {
            std::cout << "猜对了！用了 " << tries << " 次" << std::endl;
        }
    }

    return 0;
}