#include <iostream>
#include <windows.h>

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    setlocale(LC_ALL, "Russian");



    int day;
    std::cout << "Введите день: ";
    std::cin >> day;

    if (day % 7 == 0 || day % 7 == 6 || day >= 1 && day <= 10) {
        std::cout << "Это выходной день";
    }
    else {
        std::cout << "Это рабочтй день";
    }
}