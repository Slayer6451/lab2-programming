#include <windows.h>

#include <cctype>
#include <iostream>
#include <sstream>
#include <string>
int main() {
    std::string text;
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);

    // Считываем текст с проверкой на пустую строку
    while (true) {
        std::cout << "Введите текст: ";
        std::getline(std::cin, text);

        if (!text.empty()) {
            break;
        }
        std::cout << "Ошибка: текст не может быть пустым. Попробуйте ещё раз.\n";
    }

    std::istringstream stream(text);
    std::string word;
    std::string longestWord;

    // Разбиваем текст на слова и ищем самое длинное
    while (stream >> word) {
        // Пропускаем слова, состоящие только из цифр (числа)
        bool hasLetter = false;
        for (char c : word) {
            if (std::isalpha(static_cast<unsigned char>(c))) {
                hasLetter = true;
                break;
            }
        }
        if (!hasLetter) {
            continue;  // это число — пропускаем
        }

        if (word.length() > longestWord.length()) {
            longestWord = word;
        }
    }

    // Выводим результат
    if (!longestWord.empty()) {
        std::cout << "Самое длинное слово: " << longestWord << " (длина: " << longestWord.length()
                  << ")\n";
    } else {
        std::cout << "В тексте не найдено ни одного слова.\n";
    }

    return 0;
}