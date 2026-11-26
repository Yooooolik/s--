#include <iostream>
#include <string>
#include <windows.h>

int main() {
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);
    int year;
    std::cout << "Введите возраст\n";
    std::cin >> year;
    float cart_price;
    std::cout << "Введите сумму корзины\n";
    std::cin >> cart_price;
    bool prom;
    std::cout << "Есть наличие промокода(0 или 1)\n";
    std::cin >> prom;
    bool block;
    std::cout << "Статус блокировки аккаунта(0 или 1)\n";
    std::cin >> block;
    bool marker;
    std::cout << "Есть маркировка(0 или 1)\n";
    std::cin >> marker;
    int items;
    std::cout << "Количество товара на складе\n";
    std::cin >> items;

    if (block) {
        std::cout << "Отклонение операции, у вас заблокирован аккаунт!\n";
    }
    else if (year < 18 && marker) {
        std::cout << "В оформлении заказа отказано, есть товары с маркировкой 18+\n";
    }
    else if (items <= 0) {                      // было stock_balance
        std::cout << "В оформлении заказа отказано, на складе закончился товар\n";
    }
    else if (cart_price >= 10000) {             // было sum_basket
        std::cout << "В вашей корзине товаров больше чем на 10 000, предоставляем вам скидку 15%. К оплате: "
                  << cart_price * (1 - 0.15) << "\n";
    }
    else if (cart_price >= 5000 && prom) {      // было sum_basket / promocode
        std::cout << "В вашей корзине товаров больше чем на 5 000 и активный промокод, предоставляем вам скидку 10%. К оплате: "
                  << cart_price * (1 - 0.1) << "\n";
    }
    else {
        std::cout << "К оплате: " << cart_price << "\n";
    }
}