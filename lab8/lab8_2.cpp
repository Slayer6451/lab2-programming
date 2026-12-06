#include <iostream>
// Рекурсивный факториал

// Рекурсивное вычисление факториала: n! = n * (n-1)!
long long factorial(int n) {
    if (n <= 1) return 1;
    return n * factorial(n - 1);
}
int main() {
    // Вывод результатов обоих способов вычисления факториала числа 5
    std::cout << factorial(5) << "\n";  // 120
    return 0;
}
