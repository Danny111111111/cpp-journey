#include <iostream>

bool isPrime(int n)
{
    if (n < 2) return false;
    for (int i = 2; i * i <= n; ++i) {
        if (n % i == 0) return false;
    }
    return true;
}


int main()
{
    int tests[] = {2, 3, 4, 9, 17, 1, 25};
    for (int n : tests) {
        std::cout << n << " -> " << (isPrime(n) ? "true" : "false") << std::endl;
    }
    return 0;
}