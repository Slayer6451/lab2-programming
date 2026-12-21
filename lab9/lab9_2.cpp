#include <windows.h>      // для SetConsoleCP / SetConsoleOutputCP
#include <iostream>
#include <vector>
#include <set>
#include <string>

int main() {
    // Комментарий 1: переключаем консоль на UTF-8, чтобы русские буквы выводились корректно
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);

    // Комментарий 2: исходный список IP-адресов, в котором есть дубликаты
    std::vector<std::string> ips = {
        "192.168.1.1", "10.0.0.5", "192.168.1.1",
        "172.16.0.1", "10.0.0.5", "8.8.8.8"
    };

    // std::set автоматически удаляет дубликаты и сортирует
    std::set<std::string> uniqueIps(ips.begin(), ips.end());

    // Комментарий 3: выводим каждый уникальный адрес по одному в строку
    std::cout << "Уникальные IP:\n";
    for (const auto& ip : uniqueIps) {
        std::cout << ip << "\n";
    }

    return 0;
}