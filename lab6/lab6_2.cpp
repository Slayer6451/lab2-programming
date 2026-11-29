#include <iostream>
#include <map>
#include <set>
#include <vector>
// поиск дубликатов
int main() {
    std::vector<int> numbers = {1, 2, 3, 2, 4, 5, 1, 6, 3, 7};
    // Через std::set
    std::set<int> seen;
    std::set<int> duplicates;
    for (int num : numbers) {
        // seen.count(num) проверяет, встречалось ли число ранее
        if (seen.count(num)) {
            duplicates.insert(num);
        }
        seen.insert(num);
    }
    std::cout << "список: ";
    for (int x : numbers) std::cout << x << " ";
    std::cout << '\n';
    std::cout << "Дубликаты (set): ";
    for (int num : duplicates) {
        std::cout << num << " ";
    }
    std::cout << "\n";

    return 0;
}