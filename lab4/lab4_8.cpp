#include <cctype>
#include <iostream>

int main() {
    char symbol;

    std::cout << "Введите символ: ";
    std::cin >> symbol;

    // Проверяем, является ли символ буквой
    if (std::isalpha(static_cast<unsigned char>(symbol))) {
        std::cout << "Это буква\n";
    }
    // Проверяем, является ли символ цифрой
    else if (std::isdigit(static_cast<unsigned char>(symbol))) {
        std::cout << "Это цифра\n";
    }
    // Если это не буква и не цифра
    else {
        std::cout << "Это другой символ\n";
    }

    return 0;
}