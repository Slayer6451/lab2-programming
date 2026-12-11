#include <windows.h>

#include <algorithm>
#include <cctype>
#include <iostream>
#include <string>
bool isPalindrome(const std::string& text) {
    // Очистка: только буквы и цифры, нижний регистр
    std::string cleaned;
    for (char c : text) {
        if (std::isalnum(static_cast<unsigned char>(c))) {
            cleaned += std::tolower(static_cast<unsigned char>(c));
        }
    }

    // Сравнение с реверсом
    std::string reversed = cleaned;
    std::reverse(reversed.begin(), reversed.end());
    return cleaned == reversed;
}

int main() {
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);
    std::string tests[] = {"А роза упала на лапу Азора", "Madam, I'm Adam", "Hello, World!",
                           "12321", "racecar"};

    // Перебираем все тестовые строки и проверяем каждую на палиндром
    for (const auto& text : tests) {
        std::cout << "'" << text << "' - " << (isPalindrome(text) ? "палиндром" : "не палиндром")
                  << "\n";
    }
    return 0;
}