#include <windows.h>

#include <iostream>
#include <map>
#include <string>

// Добавляет товар или увеличивает его количество; quantity должна быть > 0
bool addItem(std::map<std::string, int>& inventory, const std::string& name, int quantity) {
    if (quantity <= 0) return false;
    inventory[name] += quantity;
    return true;
}

// Удаляет товар из инвентаря
bool removeItem(std::map<std::string, int>& inventory, const std::string& name) {
    return inventory.erase(name) > 0;
}

// Обновляет количество товара; quantity должна быть > 0
bool updateQuantity(std::map<std::string, int>& inventory, const std::string& name, int quantity) {
    if (quantity <= 0) return false;
    std::map<std::string, int>::iterator it = inventory.find(name);
    if (it == inventory.end()) return false;
    it->second = quantity;
    return true;
}

// Выводит все товары и количество
void printInventory(const std::map<std::string, int>& inventory) {
    if (inventory.empty()) {
        std::cout << "  Инвентарь пуст\n";
        return;
    }
    for (const auto& pair : inventory) {
        std::cout << "  " << pair.first << ": " << pair.second << "\n";
    }
}

int main() {
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);
    std::map<std::string, int> inventory;

    addItem(inventory, "яблоки", 10);
    addItem(inventory, "молоко", 5);
    addItem(inventory, "хлеб", 2);
    std::cout << "После добавления товаров:\n";
    printInventory(inventory);

    updateQuantity(inventory, "молоко", 8);
    std::cout << "\nПосле обновления количества молока на 8:\n";
    printInventory(inventory);

    removeItem(inventory, "хлеб");
    std::cout << "\nПосле удаления хлеба:\n";
    printInventory(inventory);

    return 0;
}
