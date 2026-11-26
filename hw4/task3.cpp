#include <iostream>
#include <cstring>
#include <windows.h>

double HOF(double k, int l, double m){
    double full_price = k * l;
    double disc_price = full_price * (1 - m / 100);
    return disc_price;
}


int main(){
    SetConsoleOutputCP(CP_UTF8);
    double price, discount;
    int numb;
    std::cout << "Введите цену товара" << std::endl;
    std::cin >> price;
    std::cout << "Введите количество товара" << std::endl;
    std::cin >> numb;
    std::cout << "Введите процент скидки" << std::endl;
    std::cin >> discount;
    std::cout << HOF(price, numb, discount);
}