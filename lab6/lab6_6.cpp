#include <algorithm>
#include <functional>
#include <iostream>
#include <limits>
#include <vector>

// Функция для ввода списка чисел с валидацией
std::vector<double> inputList(const std::string& label) {
    int n;
    std::vector<double> list;

    // Валидация количества элементов
    while (true) {
        std::cout << label << "\nВведите количество элементов (N > 0): ";
        std::cin >> n;

        if (std::cin.fail() || n <= 0) {
            std::cout << "Ошибка: введите целое число больше 0!\n";
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        } else {
            break;
        }
    }

    std::cout << "Введите " << n << " чисел :\n";
    while (static_cast<int>(list.size()) < n) {
        double x;
        std::cin >> x;

        // Проверка корректности ввода каждого числа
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
    // Ввод списка пользователем
    std::vector<double> numbers = inputList("Проверка отсортированности списка");

    // Проверяем порядок сортировки: возрастание, убывание или не отсортирован
    if (std::is_sorted(numbers.begin(), numbers.end())) {
        std::cout << "Список отсортирован по возрастанию.\n";
    } else if (std::is_sorted(numbers.begin(), numbers.end(), std::greater<double>())) {
        std::cout << "Список отсортирован по убыванию.\n";
    } else {
        std::cout << "Список не отсортирован (ни по возрастанию, ни по убыванию).\n";
    }

    return 0;
}