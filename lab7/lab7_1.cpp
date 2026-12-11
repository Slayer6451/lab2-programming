#include <windows.h>

#include <cctype>
#include <iostream>
#include <sstream>
#include <string>
// Проверка: это буква? (включая кириллицу в UTF-8, где байты >= 0x80)
bool isLetter(unsigned char c) { return std::isalpha(c) || c >= 0x80; }

// Функция подсчёта слов: знаки препинания вырезаются, числа не считаются
int countWords(const std::string& text) {
    std::istringstream iss(text);
    std::string token;
    int count = 0;

    while (iss >> token) {
        // Оставляем в токене только буквы: "Hello," -> "Hello", "2" -> ""
        std::string cleaned;
        for (unsigned char c : token) {
            if (isLetter(c)) {
                cleaned += static_cast<char>(c);
            }
        }
        // Если после очистки остались буквы — это слово
        if (!cleaned.empty()) {
            ++count;
        }
    }
    return count;
}

// Функция проверки: текст должен содержать хотя бы одну букву
// (цифры и знаки препинания теперь разрешены)
bool isValidText(const std::string& text) {
    for (unsigned char c : text) {
        if (isLetter(c)) return true;
    }
    return false;
}

int main() {
    std::string text;
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);
    do {
        std::cout << "Введите текст: ";
        std::getline(std::cin, text);

        if (!isValidText(text)) {
            std::cout << "Ошибка! Текст должен содержать хотя бы одно слово (буквы).\n";
        }
    } while (!isValidText(text));

    std::cout << "Количество слов: " << countWords(text) << "\n";
    return 0;
}