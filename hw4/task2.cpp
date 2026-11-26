#include <iostream>
#include <cstdint>
#include <cmath>

std::uint64_t Fibb(uint64_t k) {
    if (k == 0  || k == 1) {
        return 1;
    }
    return Fibb(k - 1) + Fibb(k - 2);
}

std::uint64_t Factorial(uint64_t k) {
    if (k == 0  || k == 1) {
        return 1;
    }
    return k * Factorial(k-1);
}

void DIV(uint64_t k) {
    for (int i = 1; i <= k / 2; ++i) {
        if (k % i == 0) {
            std::cout << i << ' ';
        }
    }
}

int main() {
    int n;
    std::cin >> n;
    std::cout << Fibb(n) << '\n';
    std::cout << Factorial(n) << '\n';
    DIV(n);
}
