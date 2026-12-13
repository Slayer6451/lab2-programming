#include <windows.h>

#include <cmath>
#include <iostream>

// Функция проверки числа на простоту
bool simple(int n) {
    if (n < 2) return false;
    for (int i = 2; i <= std::sqrt(n); ++i) {
        if (n % i == 0) return false;
    }
    return true;
}

int main() {
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);

    int limit;

    // Запрос числа у пользователя с проверкой корректности ввода
    std::cout << "Введите число: ";
    while (!(std::cin >> limit)) {
        std::cout << "Ошибка! Введите целое число: ";
        std::cin.clear();
        std::cin.ignore(10000, '\n');
    }

    // Вывод всех простых чисел от 1 до введенного числа
    for (int num = 1; num < limit; ++num) {
        if (simple(num)) {
            std::cout << num << " ";
        }
    }
    std::cout << "\n";

    return 0;
}