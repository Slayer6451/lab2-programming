#include <iostream>
#include <vector>

int main() {
    std::vector<std::vector<int>> matrix = {{3, 4, 6}, {8, 5, 1}, {11, 22, 33}};

    int rows = matrix.size();
    int cols = matrix[0].size();

    // Создаём транспонированную матрицу: меняем строки и столбцы местами (cols x rows)
    std::vector<std::vector<int>> transposed(cols, std::vector<int>(rows));

    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j) {
            // Ключевая операция транспонирования: строка становится столбцом
            transposed[j][i] = matrix[i][j];
        }
    }

    // Вывод
    std::cout << "Исходная матрица:\n";
    for (const auto& row : matrix) {
        for (int x : row) std::cout << x << " ";
        std::cout << "\n";
    }

    std::cout << "\nТранспонированная матрица:\n";
    for (const auto& row : transposed) {
        for (int x : row) std::cout << x << " ";
        std::cout << "\n";
    }

    return 0;
}