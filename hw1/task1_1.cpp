// Номер 1.1

#include <iostream>

int main() {
    setlocale(LC_ALL, "Russian");
    std::cout << "Все числа представлены в байтах\n";
    std::cout << "char = " << sizeof(char) << "\n";
    std::cout << "bool = " << sizeof(bool) << "\n";
    std::cout << "int = " << sizeof(int) << "\n";
    std::cout << "long int= " << sizeof(long int) << "\n";
    std::cout << "long long int= " << sizeof(long long int) << "\n";
    std::cout << "float = " << sizeof(float) << "\n";
    std::cout << "double = " << sizeof(double) << "\n";
    std::cout << "long double = " << sizeof(long double) << "\n";
}