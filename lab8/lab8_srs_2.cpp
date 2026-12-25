#include <windows.h>

#include <chrono>
#include <cmath>
#include <iomanip>
#include <iostream>

// Рекурсивное возведение в степень: base^exp
long long powerRecursive(long long base, int exp) {
    if (exp == 0) return 1;
    return base * powerRecursive(base, exp - 1);
}

// Итеративное возведение в степень
long long powerIterative(long long base, int exp) {
    long long result = 1;
    for (int i = 0; i < exp; ++i) {
        result *= base;
    }
    return result;
}

int main() {
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);

    const long long base = 2;
    const int exp = 20;

    std::cout << "2^20:\n";
    std::cout << "  рекурсия:  " << powerRecursive(base, exp) << "\n";
    std::cout << "  итерация:  " << powerIterative(base, exp) << "\n";
    std::cout << "  std::pow:  " << static_cast<long long>(std::pow(2.0, exp)) << "\n\n";

    const int repeats = 10000000;
    long long total = 0;

    auto t1 = std::chrono::steady_clock::now();
    for (int i = 0; i < repeats; ++i) {
        total += powerRecursive(base + (i % 2), 15);
    }
    auto t2 = std::chrono::steady_clock::now();
    for (int i = 0; i < repeats; ++i) {
        total += powerIterative(base + (i % 2), 15);
    }
    auto t3 = std::chrono::steady_clock::now();
    for (int i = 0; i < repeats; ++i) {
        total += static_cast<long long>(std::pow(static_cast<double>(base + (i % 2)), 15));
    }
    auto t4 = std::chrono::steady_clock::now();

    auto ms = [](auto start, auto end) {
        return std::chrono::duration<double, std::milli>(end - start).count();
    };

    std::cout << std::fixed << std::setprecision(3);
    std::cout << "Время " << repeats << " вызовов (основание 2 или 3, степень 15):\n";
    std::cout << "  рекурсия:   " << ms(t1, t2) << " мс\n";
    std::cout << "  итерация:   " << ms(t2, t3) << " мс\n";
    std::cout << "  std::pow:   " << ms(t3, t4) << " мс\n";

    volatile long long sink = total;  // чтобы компилятор не выбросил вычисления
    (void)sink;
    return 0;
}
