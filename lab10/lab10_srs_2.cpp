#include <windows.h>

#include <fstream>
#include <iomanip>
#include <iostream>
#include <string>

int main() {
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);

    std::ifstream in("numbers.txt");
    if (!in.is_open()) {
        std::cerr << "Ошибка: файл numbers.txt не найден!\n";
        return 1;
    }

    double sum = 0.0;
    int count = 0;
    double number;
    while (in >> number) {
        sum += number;
        ++count;
    }
    in.close();

    if (count == 0) {
        std::cerr << "Ошибка: в файле numbers.txt нет чисел!\n";
        return 1;
    }

    double average = sum / count;

    std::ofstream out("result.txt");
    if (!out.is_open()) {
        std::cerr << "Ошибка: не удалось создать файл result.txt!\n";
        return 1;
    }
    out << std::fixed << std::setprecision(2);
    out << "Количество чисел: " << count << "\n";
    out << "Сумма: " << sum << "\n";
    out << "Среднее арифметическое: " << average << "\n";
    out.close();

    std::cout << "Файл result.txt записан:\n";
    std::ifstream result("result.txt");
    std::string line;
    while (std::getline(result, line)) {
        std::cout << line << "\n";
    }
    return 0;
}
