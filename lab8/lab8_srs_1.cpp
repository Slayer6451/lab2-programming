#include <windows.h>

#include <cmath>
#include <iomanip>
#include <iostream>

// Площадь круга; pi — параметр по умолчанию (точность числа пи)
double circleArea(double radius, double pi = 3.14159265358979323846) {
    return pi * radius * radius;
}

// Площадь прямоугольника
double rectangleArea(double a, double b) {
    return a * b;
}

// Площадь треугольника по основанию и высоте
double triangleArea(double base, double height) {
    return 0.5 * base * height;
}

int main() {
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);

    std::cout << std::fixed << std::setprecision(2);
    std::cout << "Площадь круга (r = 5): " << circleArea(5) << "\n";
    std::cout << "Площадь круга (r = 5, pi = 3.14): " << circleArea(5, 3.14) << "\n";
    std::cout << "Площадь прямоугольника (4 x 6): " << rectangleArea(4, 6) << "\n";
    std::cout << "Площадь треугольника (основание 7, высота 4): "
              << triangleArea(7, 4) << "\n";
    return 0;
}
