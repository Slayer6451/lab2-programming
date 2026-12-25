#include "lab8_srs_3_power.h"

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
