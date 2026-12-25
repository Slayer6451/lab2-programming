#include <windows.h>

#include <iomanip>
#include <iostream>
#include <limits>

#include "lab8_srs_3_geometry.h"
#include "lab8_srs_3_power.h"

// Ввод целого числа с проверкой
int readInt(const std::string& prompt) {
    int value;
    while (true) {
        std::cout << prompt;
        if (std::cin >> value) {
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            return value;
        }
        std::cout << "Ошибка ввода! Введите целое число.\n";
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    }
}

// Ввод неотрицательного числа с плавающей точкой
double readPositiveDouble(const std::string& prompt) {
    double value;
    while (true) {
        std::cout << prompt;
        if (std::cin >> value) {
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            if (value >= 0) return value;
            std::cout << "Ошибка! Число должно быть неотрицательным.\n";
        } else {
            std::cout << "Ошибка ввода! Введите число.\n";
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        }
    }
}

int main() {
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);
    std::cout << std::fixed << std::setprecision(3);

    while (true) {
        std::cout << "\n===== Меню =====\n"
                  << "1. Площадь круга\n"
                  << "2. Площадь прямоугольника\n"
                  << "3. Площадь треугольника\n"
                  << "4. Возведение в степень (рекурсивно)\n"
                  << "5. Возведение в степень (итеративно)\n"
                  << "0. Выход\n";

        int choice = readInt("Выберите пункт: ");
        if (choice == 0) {
            std::cout << "Выход из программы.\n";
            break;
        }

        switch (choice) {
            case 1: {
                double r = readPositiveDouble("Введите радиус: ");
                std::cout << "Площадь круга: " << circleArea(r) << "\n";
                break;
            }
            case 2: {
                double a = readPositiveDouble("Введите сторону a: ");
                double b = readPositiveDouble("Введите сторону b: ");
                std::cout << "Площадь прямоугольника: " << rectangleArea(a, b) << "\n";
                break;
            }
            case 3: {
                double base = readPositiveDouble("Введите основание: ");
                double height = readPositiveDouble("Введите высоту: ");
                std::cout << "Площадь треугольника: " << triangleArea(base, height) << "\n";
                break;
            }
            case 4:
            case 5: {
                int base = readInt("Введите основание: ");
                int exp = readInt("Введите степень (>= 0): ");
                if (exp < 0) {
                    std::cout << "Ошибка! Степень должна быть >= 0.\n";
                    break;
                }
                long long result = (choice == 4)
                    ? powerRecursive(base, exp)
                    : powerIterative(base, exp);
                std::cout << "Результат: " << result << "\n";
                break;
            }
            default:
                std::cout << "Неверный пункт меню. Попробуйте снова.\n";
        }
    }

    return 0;
}
