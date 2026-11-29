#include <algorithm>
#include <iostream>
#include <iterator>
#include <limits>
#include <set>
#include <vector>

// Функция для ввода N чисел с валидацией 
std::vector<double> inputNumbers(int n, const std::string& label) {
    std::vector<double> list;
    std::cout << label << " (введите " << n << " чисел через пробел, можно дробные):\n";

    while (static_cast<int>(list.size()) < n) {
        double x;  // теперь double, а не int
        std::cin >> x;

        // Проверяем, что введено именно число 
        if (std::cin.fail()) {
            std::cout << "Ошибка: введено не число! Попробуйте снова.\n";
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        } else {
            list.push_back(x);
        }
    }

    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    return list;
}

int main() {
    int n;

    // Валидация количества чисел 
    while (true) {
        std::cout << "Введите количество чисел в каждом списке (N > 0): ";
        std::cin >> n;

        if (std::cin.fail() || n <= 0) {
            std::cout << "Ошибка: введите целое число больше 0!\n";
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        } else {
            break;
        }
    }

    // Вводим оба списка — количество гарантированно одинаковое (равно n)
    std::vector<double> list1 = inputNumbers(n, "Список 1");
    std::vector<double> list2 = inputNumbers(n, "Список 2");

    // Через множества
    std::set<double> set1(list1.begin(), list1.end());
    std::set<double> set2(list2.begin(), list2.end());

    // Объединение
    std::set<double> unionSet;
    std::set_union(set1.begin(), set1.end(), set2.begin(), set2.end(),
                   std::inserter(unionSet, unionSet.begin()));

    // Пересечение
    std::set<double> intersection;
    std::set_intersection(set1.begin(), set1.end(), set2.begin(), set2.end(),
                          std::inserter(intersection, intersection.begin()));

    // Разность
    std::set<double> difference;
    std::set_difference(set1.begin(), set1.end(), set2.begin(), set2.end(),
                        std::inserter(difference, difference.begin()));

    std::cout << "\nОбъединение: ";
    for (double x : unionSet) std::cout << x << " ";
    std::cout << "\n";

    std::cout << "Пересечение: ";
    for (double x : intersection) std::cout << x << " ";
    std::cout << "\n";

    std::cout << "Разность: ";
    for (double x : difference) std::cout << x << " ";
    std::cout << "\n";

    return 0;
}