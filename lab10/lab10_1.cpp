#include <windows.h>  // SetConsoleOutputCP подключает вывод русского текста в UTF-8
#include <fstream>
#include <iostream>
#include <string>

// Читает файл построчно и выводит строки, содержащие слово ERROR
void filterErrors(const std::string& filename) {
    std::ifstream file(filename);
    if (!file.is_open()) {
        std::cerr << "Файл " << filename << " не найден!\n";
        return;
    }

    std::string line;
    int lineNum = 0;
    while (std::getline(file, line)) {
        lineNum++;  // номер строки нужен для вывода
        if (line.find("ERROR") != std::string::npos) {
            std::cout << "Строка " << lineNum << ": " << line << "\n";
        }
    }
}

int main() {
    SetConsoleOutputCP(65001);  // переводим консоль на UTF-8, чтобы русский текст выводился корректно
    filterErrors("lab10_1.log");  // файл лога лежит рядом с программой
    return 0;
}
