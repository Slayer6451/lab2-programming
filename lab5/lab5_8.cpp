#include <iostream>

int main() {
    long long a, b;

    // Ввод первого числа с проверкой
    do {
        std::cout << "Введите первое число (> 0): ";
        std::cin >> a;
    } while (a <= 0);

    // Ввод второго числа с проверкой
    do {
        std::cout << "Введите второе число (> 0): ";
        std::cin >> b;
    } while (b <= 0);

    // Алгоритм Евклида
    while (b != 0) {
        long long temp = b;
        b = a % b;
        a = temp;
    }

    std::cout << "НОД = " << a << std::endl;

    return 0;
}