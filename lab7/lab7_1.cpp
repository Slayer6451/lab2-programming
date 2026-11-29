#include <cctype>  // для isalpha()
#include <iostream>
#include <sstream>
#include <string>

// Функция подсчёта слов в тексте с помощью istringstream
int countWords(const std::string& text) {
    std::istringstream iss(text);
    std::string word;
    int count = 0;
    while (iss >> word) {
        ++count;
    }
    return count;
}

// Функция проверки: строка содержит только буквы и пробелы
bool isOnlyText(const std::string& text) {
    if (text.empty()) return false;
    for (char c : text) {
        if (!std::isalpha(static_cast<unsigned char>(c)) && c != ' ') {
            return false;
        }
    }
    return true;
}

int main() {
    std::string text;

    // Цикл повторяется, пока пользователь не введёт корректный текст
    do {
        std::cout << "Введите текст: ";
        std::getline(std::cin, text);

        if (!isOnlyText(text)) {
            std::cout << "Ошибка! Введите только текст (буквы и пробелы).\n";
        }
    } while (!isOnlyText(text));

    std::cout << "Количество слов: " << countWords(text) << "\n";
    return 0;
}