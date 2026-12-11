#include <windows.h>

#include <iostream>
#include <limits>
#include <string>
std::string caesarCipher(const std::string& text, int shift) {
    std::string result = text;
    for (char& c : result) {
        if (std::isalpha(static_cast<unsigned char>(c))) {
            char base = std::isupper(static_cast<unsigned char>(c)) ? 'A' : 'a';
            c = (c - base + shift % 26 + 26) % 26 + base;
        }
    }
    return result;
}

int main() {
    std::string original;
    int shift;
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);
    // Считываем текст с проверкой на пустую строку
    while (true) {
        std::cout << "Введите текст: ";
        std::getline(std::cin, original);

        if (!original.empty()) {
            break;  // текст введён корректно, выходим из цикла
        }
        std::cout << "Ошибка: строка не может быть пустой. Попробуйте ещё раз.\n";
    }

    // Считываем сдвиг с проверкой, что введено именно целое число
    while (true) {
        std::cout << "Введите сдвиг (целое число): ";
        std::cin >> shift;

        if (std::cin.fail()) {
            // Если ввод некорректен — очищаем флаг ошибки и удаляем мусор из буфера
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            std::cout << "Ошибка: введено не число. Попробуйте ещё раз.\n";
        } else {
            break;  // число введено корректно
        }
    }

    std::string encrypted = caesarCipher(original, shift);
    std::string decrypted = caesarCipher(encrypted, -shift);

    std::cout << "\nОригинал: " << original << "\n";
    std::cout << "Зашифровано: " << encrypted << "\n";
    std::cout << "Расшифровано: " << decrypted << "\n";

    return 0;
}