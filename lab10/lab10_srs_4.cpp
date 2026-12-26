#include <windows.h>

#include <fstream>
#include <iostream>
#include <string>

int main() {
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);

    std::ifstream in("lab10_srs_4.log");
    if (!in.is_open()) {
        std::cerr << "Ошибка: файл lab10_srs_4.log не найден!\n";
        return 1;
    }

    std::ofstream out("lab10_srs_4_filtered.log");
    if (!out.is_open()) {
        std::cerr << "Ошибка: не удалось создать файл lab10_srs_4_filtered.log!\n";
        return 1;
    }

    std::string line;
    int total = 0;
    int kept = 0;
    while (std::getline(in, line)) {
        ++total;
        if (line.find("ERROR") != std::string::npos) {
            out << line << "\n";
            ++kept;
        }
    }
    in.close();
    out.close();

    std::cout << "Прочитано строк: " << total << "\n";
    std::cout << "Записано строк с ERROR: " << kept << "\n\n";
    std::cout << "Содержимое lab10_srs_4_filtered.log:\n";
    std::ifstream filtered("lab10_srs_4_filtered.log");
    while (std::getline(filtered, line)) {
        std::cout << line << "\n";
    }
    return 0;
}
