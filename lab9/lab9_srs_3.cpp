#include <windows.h>

#include <iostream>
#include <vector>

// Разбивает список на подсписки размера size; последний может быть короче
std::vector<std::vector<int>> splitIntoBatches(const std::vector<int>& data, int size) {
    std::vector<std::vector<int>> batches;
    if (size <= 0) return batches;
    int n = static_cast<int>(data.size());
    for (int i = 0; i < n; i += size) {
        int end = (i + size < n) ? i + size : n;
        batches.emplace_back(data.begin() + i, data.begin() + end);
    }
    return batches;
}

// Выводит одну порцию в формате [1, 2, 3]
void printBatch(const std::vector<int>& batch) {
    std::cout << "  [";
    for (std::size_t i = 0; i < batch.size(); ++i) {
        if (i > 0) std::cout << ", ";
        std::cout << batch[i];
    }
    std::cout << "]\n";
}

int main() {
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);

    std::vector<int> data;
    for (int i = 1; i <= 10; ++i) data.push_back(i);
    int size = 3;

    std::vector<std::vector<int>> batches = splitIntoBatches(data, size);

    std::cout << "Исходный список: ";
    for (int x : data) std::cout << x << " ";
    std::cout << "\nРазмер порции: " << size << "\nПорции:\n";
    for (const std::vector<int>& batch : batches) {
        printBatch(batch);
    }
    return 0;
}
