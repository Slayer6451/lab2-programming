#include <windows.h>

#include <iomanip>
#include <iostream>
#include <string>
#include <tuple>
#include <vector>
int main() {
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);
    std::vector<std::tuple<std::string, int, double>> students = {
        {"Иван", 25, 4.5}, {"Мария", 22, 4.85}, {"Пётр", 30, 4.2}, {"Анна", 20, 4.95}};

    // Считаем количество символов в UTF-8 строке (кириллица = 2 байта на символ)
    auto charCount = [](const std::string& s) {
        int count = 0;
        for (unsigned char c : s) {
            if ((c & 0xC0) != 0x80) count++;  // Считаем только стартовые байты
        }
        return count;
    };

    // Добавляем пробелы справа до нужной ширины в символах
    auto padRight = [&](const std::string& s, int width) {
        int chars = charCount(s);
        int spaces = width - chars;
        std::string result = s;
        for (int i = 0; i < spaces; i++) {
            result += ' ';
        }
        return result;
    };

    std::cout << padRight("Имя", 10) << std::right << std::setw(8) << "Возраст" << std::setw(13)
              << "Балл" << "\n";
    std::cout << std::string(28, '-') << "\n";

    std::cout << std::fixed << std::setprecision(2);
    double totalGpa = 0;

    for (const auto& [name, age, gpa] : students) {
        std::cout << padRight(name, 10) << std::right << std::setw(8) << age << std::setw(8) << gpa
                  << "\n";
        totalGpa += gpa;
    }

    std::cout << std::string(28, '-') << "\n";
    double avgGpa = totalGpa / students.size();
    std::cout << padRight("Средний балл", 10) << std::right << std::setw(7) << "" << std::setw(7)
              << avgGpa << "\n";

    return 0;
}