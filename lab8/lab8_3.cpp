#include <windows.h>

#include <iostream>

#include "lab8_3_1.h"

int main() {
    SetConsoleOutputCP(65001);  // переключает вывод на UTF-8
    SetConsoleCP(65001);        //  переключает ввод на UTF-8

    std::cout << "НОД(48, 18) = " << gcd(48, 18) << "\n";
    std::cout << "НОК(4, 6)   = " << lcm(4, 6) << "\n";
    std::cout << "28 совершенное? " << std::boolalpha << isPerfect(28) << "\n";
    return 0;
}