#include <iostream>
#include <iomanip>
#include <clocale>
int main() {

    setlocale(LC_ALL, "Russian");

    double sum = 0.0 ;
    
    for (int i = 1; i <= 10; i++) {
        sum += (double) (i + 2) / (i * (i + 1));
    }
    int a = 8;
    std::cout << typeid(a).name() << std::endl;
    std::cout << typeid((double)a).name() << std::endl;
    
    std::cout << "ответ задачи:" << sum << std::endl;

    std::cout << "Нажмите Enter для выхода...";
    std::cin.clear();
    std::cin.get(); 
    return 0 ;
}