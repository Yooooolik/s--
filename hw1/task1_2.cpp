#include <iostream>
#include <cstdint>
int main(){
    int n = 4000000000;
    std::cout << n * (n + 1) / 2 << "\n";
//     
    int m;
    std::cin >> m;
    std::uint64_t sum = m * (m + 1) / 2;
    std::cout << sum << "\n";
}