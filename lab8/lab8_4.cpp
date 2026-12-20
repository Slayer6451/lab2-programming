#include <windows.h>

#include <cmath>
#include <iostream>
#include <string>
// Рекурсивная функция суммы цифр числа
int sumDigits(int n) {
    if (n < 0) n = -n;  // обрабатываем отрицательные числа
    if (n < 10) return n;
    return n % 10 + sumDigits(n / 10);
}

// Рекурсивное переворачивание строки
std::string reverseString(const std::string& s) {
    if (s.length() <= 1) return s;
    return reverseString(s.substr(1)) + s[0];
}

// Рекурсивная проверка палиндрома
bool isPalindrome(const std::string& s) {
    if (s.length() <= 1) return true;
    if (s[0] != s.back()) return false;
    return isPalindrome(s.substr(1, s.length() - 2));
}

// Рекурсивный бинарный поиск
int binarySearch(int arr[], int target, int low, int high) {
    if (low > high) return -1;
    int mid = (low + high) / 2;
    if (arr[mid] == target) return mid;
    if (arr[mid] < target) return binarySearch(arr, target, mid + 1, high);
    return binarySearch(arr, target, low, mid - 1);
}

// ===== Вспомогательные функции для безопасного ввода =====

// Ввод целого числа с проверкой
int readInt(const std::string& prompt) {
    int value;
    while (true) {
        std::cout << prompt;
        if (std::cin >> value) {
            return value;
        }
        std::cout << "Ошибка ввода! Ожидается целое число. Повторите: ";
        std::cin.clear();
        std::cin.ignore(10000, '\n');
    }
}

// Ввод неотрицательного целого числа
int readNonNegativeInt(const std::string& prompt) {
    int value;
    while (true) {
        value = readInt(prompt);
        if (value >= 0) return value;
        std::cout << "Ошибка! Число должно быть >= 0. Повторите: ";
    }
}

// Ввод строки (с пробелами) с очисткой буфера
std::string readString(const std::string& prompt) {
    std::string s;
    std::cin.ignore(10000, '\n');  // очищаем остаток от предыдущего ввода чисел
    while (true) {
        std::cout << prompt;
        std::getline(std::cin, s);
        if (!s.empty()) return s;
        std::cout << "Строка не может быть пустой. Повторите: ";
    }
}

int main() {
    SetConsoleOutputCP(65001);  // переключает вывод на UTF-8
    SetConsoleCP(65001);        //  переключает ввод на UTF-8
    std::cout << "===== Демонстрация рекурсивных функций =====\n\n";

    // 1) Сумма цифр числа
    std::cout << "--- 1. Сумма цифр числа ---\n";
    int n = readInt("Введите целое число: ");
    std::cout << "Сумма цифр числа " << n << " = " << sumDigits(n) << "\n\n";

    // 2) Переворачивание строки
    std::cout << "--- 2. Переворачивание строки ---\n";
    std::string s = readString("Введите строку: ");
    std::cout << "Перевёрнутая строка: " << reverseString(s) << "\n\n";

    // 3) Проверка палиндрома
    std::cout << "--- 3. Проверка палиндрома ---\n";
    std::string word = readString("Введите слово: ");
    std::cout << "Слово '" << word << "' - палиндром? " << std::boolalpha << isPalindrome(word)
              << "\n\n";

    // 4) Бинарный поиск в массиве
    std::cout << "--- 4. Бинарный поиск в отсортированном массиве ---\n";
    int size = readNonNegativeInt("Введите размер массива: ");

    int* arr = nullptr;
    if (size > 0) {
        arr = new int[size];
        std::cout << "Введите " << size << " элементов (по возрастанию!):\n";
        for (int i = 0; i < size; ++i) {
            arr[i] = readInt("  Элемент [" + std::to_string(i) + "]: ");
        }
    }

    int target = readInt("Введите искомое число: ");
    int index = binarySearch(arr, target, 0, size - 1);

    if (index != -1) {
        std::cout << "Число " << target << " найдено на позиции " << index << "\n";
    } else {
        std::cout << "Число " << target << " не найдено в массиве\n";
    }

    delete[] arr;
    std::cout << "\nГотово!\n";
    return 0;
}