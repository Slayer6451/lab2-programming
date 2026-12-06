
#include "lab8_3_1.h"

// Алгоритм Евклида для нахождения наибольшего общего делителя (НОД)
int gcd(int a, int b) {
    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

// Наименьшее общее кратное (НОК) вычисляется через НОД: НОК(a,b) = a*b / НОД(a,b)
int lcm(int a, int b) {
    return (a * b) / gcd(a, b);
}

// Проверка на совершенное число: сумма всех делителей (кроме самого числа) равна числу
bool isPerfect(int n) {
    if (n < 2) return false;
    int sum = 0;
    for (int i = 1; i < n; ++i) {
        if (n % i == 0) sum += i;
    }
    return sum == n;
}