#include <algorithm>
#include <iostream>
#include <iterator>
#include <limits>
#include <set>
#include <vector>

// Функция для ввода N чисел с валидацией
std::vector<int> inputNumbers(int n, const std::string& label) {
    std::vector<int> list;
    std::cout << label << " (введите " << n << " чисел через пробел):\n";

    while (static_cast<int>(list.size()) < n) {
        int x;
        std::cin >> x;

        // Проверяем, что введено именно число
        if (std::cin.fail()) {
            std::cout << "Ошибка: введено не число! Попробуйте снова.\n";
            std::cin.clear();  // Сбрасываем флаг ошибки
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');  // Очищаем буфер
        } else {
            list.push_back(x);
        }
    }

    // Очищаем остаток строки, если пользователь ввёл больше чисел, чем нужно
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
    std::vector<int> list1 = inputNumbers(n, "Список 1");
    std::vector<int> list2 = inputNumbers(n, "Список 2");

    // Через множества
    std::set<int> set1(list1.begin(), list1.end());
    std::set<int> set2(list2.begin(), list2.end());

    // Объединение
    std::set<int> unionSet;
    std::set_union(set1.begin(), set1.end(), set2.begin(), set2.end(),
                   std::inserter(unionSet, unionSet.begin()));

    // Пересечение
    std::set<int> intersection;
    std::set_intersection(set1.begin(), set1.end(), set2.begin(), set2.end(),
                          std::inserter(intersection, intersection.begin()));

    // Разность
    std::set<int> difference;
    std::set_difference(set1.begin(), set1.end(), set2.begin(), set2.end(),
                        std::inserter(difference, difference.begin()));

    std::cout << "\nОбъединение: ";
    for (int x : unionSet) std::cout << x << " ";
    std::cout << "\n";

    std::cout << "Пересечение: ";
    for (int x : intersection) std::cout << x << " ";
    std::cout << "\n";

    std::cout << "Разность: ";
    for (int x : difference) std::cout << x << " ";
    std::cout << "\n";

    return 0;
}