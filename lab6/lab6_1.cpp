#include <algorithm>
#include <iomanip>
#include <iostream>
#include <limits>
#include <numeric>
#include <random>
#include <vector>

int main() {
    int n;

    // Валидация ввода: только целое число больше 0
    while (true) {
        std::cout << "Введите N: ";
        std::cin >> n;

        // Проверяем, что ввод успешен и число положительное
        if (std::cin.fail() || n <= 0) {
            std::cout << "Ошибка: введите целое число больше 0!\n";
            std::cin.clear();  // Сбрасываем флаг ошибки
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(),
                            '\n');  // Очищаем буфер ввода
        } else {
            break;  // Ввод корректен, выходим из цикла
        }
    }

    std::random_device rd;
    std::mt19937 gen(rd());
    std::uniform_int_distribution<> dist(1, 100);

    // Генерация случайных чисел в диапазоне от 1 до 100 и заполнение вектора
    std::vector<int> numbers(n);
    for (int& x : numbers) x = dist(gen);

    std::cout << "Исходный список: ";
    for (int x : numbers) std::cout << x << " ";
    std::cout << "\n";

    // Вычисление статистических показателей: сумма, среднее, минимум и максимум
    int sum = std::accumulate(numbers.begin(), numbers.end(), 0);
    std::cout << "Сумма: " << sum << "\n";
    std::cout << std::fixed << std::setprecision(2);
    std::cout << "Среднее: " << static_cast<double>(sum) / n << "\n";
    std::cout << "Минимум: " << *std::min_element(numbers.begin(), numbers.end()) << "\n";
    std::cout << "Максимум: " << *std::max_element(numbers.begin(), numbers.end()) << "\n";

    std::sort(numbers.begin(), numbers.end());
    std::cout << "Отсортированный: ";
    for (int x : numbers) std::cout << x << " ";
    std::cout << "\n";

    // std::unique сдвигает дубликаты в конец, erase удаляет их из вектора
    numbers.erase(std::unique(numbers.begin(), numbers.end()), numbers.end());
    std::cout << "Без дубликатов: ";
    for (int x : numbers) std::cout << x << " ";
    std::cout << "\n";

    return 0;
}