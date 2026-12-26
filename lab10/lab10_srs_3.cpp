#include <windows.h>

#include <fstream>
#include <iomanip>
#include <iostream>
#include <map>
#include <sstream>
#include <string>

int main() {
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);

    std::ifstream file("students.csv");
    if (!file.is_open()) {
        std::cerr << "Ошибка: файл students.csv не найден!\n";
        return 1;
    }

    std::string line;
    std::getline(file, line);  // пропускаем строку заголовка

    std::map<std::string, int> sumGrades;
    std::map<std::string, int> countGrades;

    while (std::getline(file, line)) {
        if (line.empty()) continue;
        std::stringstream ss(line);
        std::string name, subject, gradeText;
        std::getline(ss, name, ',');
        std::getline(ss, subject, ',');
        std::getline(ss, gradeText, ',');

        int grade;
        std::istringstream gradeStream(gradeText);
        if (name.empty() || subject.empty() || !(gradeStream >> grade)) {
            std::cout << "Пропущена некорректная строка: " << line << "\n";
            continue;
        }

        sumGrades[name] += grade;
        countGrades[name]++;
    }

    std::cout << "Средний балл каждого студента:\n";
    std::cout << std::fixed << std::setprecision(2);
    for (const auto& pair : sumGrades) {
        const std::string& name = pair.first;
        double average = static_cast<double>(pair.second) / countGrades[name];
        std::cout << "  " << name << ": " << average << "\n";
    }
    return 0;
}
