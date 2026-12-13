#include <windows.h>

#include <iostream>
#include <string>

// Рекурсивная функция суммы цифр числа: последняя цифра + сумма остальных
int sumDigits(int n) {
    if (n < 10) return n;
    return n % 10 + sumDigits(n / 10);
}

// Рекурсивное переворачивание строки: первый символ переносится в конец
std::string reverseString(const std::string& s) {
    if (s.length() <= 1) return s;
    return reverseString(s.substr(1)) + s[0];
}

// Рекурсивная проверка палиндрома: сравниваем первый и последний символы
bool isPalindrome(const std::string& s) {
    if (s.length() <= 1) return true;
    if (s[0] != s.back()) return false;
    return isPalindrome(s.substr(1, s.length() - 2));
}

// Рекурсивный бинарный поиск: делим массив пополам на каждом шаге
int binarySearch(int arr[], int target, int low, int high) {
    if (low > high) return -1;
    int mid = (low + high) / 2;
    if (arr[mid] == target) return mid;
    if (arr[mid] < target) return binarySearch(arr, target, mid + 1, high);
    return binarySearch(arr, target, low, mid - 1);
}

int main() {
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);

    // Демонстрация работы всех четырёх рекурсивных функций
    std::cout << sumDigits(12345) << "\n";            // 15
    std::cout << reverseString("Python") << "\n";     // nohtyP

    // Проверка палиндрома: выводим само слово и результат true/false
    std::string word1 = "racecar";
    std::string word2 = "python";
    std::cout << word1 << " - палиндром? "
              << std::boolalpha << isPalindrome(word1) << "\n";
    std::cout << word2 << " - палиндром? "
              << std::boolalpha << isPalindrome(word2) << "\n";

    int arr[] = {1, 2, 3, 4, 5};
    std::cout << "найденное число: " << binarySearch(arr, 3, 0, 4) << "\n";  // 2

    return 0;
}