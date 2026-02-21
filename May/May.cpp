#include <iostream>
#include <windows.h>

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    setlocale(LC_ALL, "Russian");



    int day;
    int wednesday;
    std::cout << "Введите день: ";
    std::cin >> day;
    std::cout << "С какого дня недели начался месяц: ";
    std::cin >> wednesday;

    if (wednesday < 1 || wednesday > 7)
    {
        std::cout << "В неделе дни идут от 1 до 7";
    }
    else if (day < 1 || day > 31) {
        std::cout << "В мае дни идут от 1 до 31";
    }
    else {
        if ((day + wednesday - 1) % 7 == 0 || (day + wednesday - 1) % 7 == 6 || day >= 1 && day <= 5 || day >= 8 && day <= 10) {
            std::cout << "Это выходной день";
        }
        else {
            std::cout << "Это рабочтй день";
        }
    }
}