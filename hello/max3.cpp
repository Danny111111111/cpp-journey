#include <iostream>

int max3(int a, int b, int c)
{
    int m = a;
    if (b > m) m = b;
    if (c > m) m = c;
    return m;
}

int main()
{
    std::cout << max3(3, 7, 5) << std::endl;
    std::cout << max3(-1, -2, -3) << std::endl;
    std::cout << max3(4, 4, 2) << std::endl;

    return 0;
}