#include <windows.h>

#include <fstream>
#include <iostream>
#include <string>

// Читает файл и выводит все его записи на экран
void printFile(const std::string& filename) {
    std::ifstream file(filename);
    if (!file.is_open()) {
        std::cerr << "Ошибка: не удалось открыть файл " << filename << "\n";
        return;
    }
    std::string line;
    while (std::getline(file, line)) {
        std::cout << line << "\n";
    }
}

int main() {
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);

    // Режим 'a' — добавление строк в конец файла notes.txt
    std::ofstream file("notes.txt", std::ios::app);
    if (!file.is_open()) {
        std::cerr << "Ошибка: не удалось открыть файл notes.txt\n";
        return 1;
    }

    std::cout << "Введите строки (пустая строка — конец ввода):\n";
    std::string line;
    while (true) {
        std::cout << "> ";
        std::getline(std::cin, line);
        if (line.empty()) break;
        file << line << "\n";
    }
    file.close();

    std::cout << "\nЗаписи в файле notes.txt:\n";
    printFile("notes.txt");
    return 0;
}
