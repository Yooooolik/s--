#include <iostream>
#include <vector>
#include <windows.h>
// алгоритм сортировки гуглил
void bub_sort(std::vector<int> &new_vec) {
    int len_vec = new_vec.size();
    for (int i = 0; i < len_vec; ++i) {
        for (int j = 0; j < len_vec - i - 1; ++j) {
            if (new_vec[j] > new_vec[j + 1]) {
                std::swap(new_vec[j], new_vec[j + 1]);
            }
        }
    }
}

int main() {
    SetConsoleOutputCP(CP_UTF8);
    std::vector<int> vec;
    std::vector<int> new_vec;
    std::vector<int> sort_vec;
    int x;
    while (std::cin >> x) {  // читаем числа, пока не закончится ввод
        vec.push_back(x);  // добавляем очередное число в вектор
    }
    for (int i = 0; i < vec.size(); ++i) {
        if (vec[i] >= 0) {
            new_vec.push_back(vec[i]);
        }
        
    }
    bub_sort(new_vec);
    for (int i = 0; i < new_vec.size(); ++i){
        std::cout << new_vec[i] << ' ';
    }
}
