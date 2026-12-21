#include <windows.h>      // для SetConsoleCP / SetConsoleOutputCP
#include <iostream>

// Упрощенный пример без итераторов (просто цикл)
int main() {
    // Комментарий 1: переключаем консоль на UTF-8, чтобы русские буквы выводились корректно
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);

    // Комментарий 2: первые два числа Фибоначчи: a — текущее число, b — следующее за ним
    long long a = 0, b = 1;
    std::cout << "Первые 10 чисел Фибоначчи:\n";

    for (int i = 0; i < 10; ++i) {
        std::cout << a << " ";
        // Комментарий 3: сдвигаем пару вперёд: новое a = старое b, новое b = старое a + старое b
        long long temp = a + b;
        a = b;
        b = temp;
    }
    std::cout << "\n";
    return 0;
}