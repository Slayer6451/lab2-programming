#include <iostream>
#include <fstream>
#include <vector>
#include <numeric>
#include <algorithm>

// Читает числа из файла и печатает их сумму, среднее и максимум
int main() {
    std::ifstream file("lab10_2.txt");
    if (!file.is_open()) return 1;

    std::vector<double> numbers;
    double num;

    while (file >> num) {  // Читаем числа, пропуская пробелы и переводы строк
        numbers.push_back(num);
    }

    if (numbers.empty()) return 1;  // Пустой файл или нет чисел — выходим с ошибкой

    double sum = std::accumulate(numbers.begin(), numbers.end(), 0.0);
    double avg = sum / numbers.size();
    double maxVal = *std::max_element(numbers.begin(), numbers.end());

    std::cout << "Сумма: " << sum << "\n";
    std::cout << "Среднее: " << avg << "\n";
    std::cout << "Максимум: " << maxVal << "\n";

    return 0;
}
