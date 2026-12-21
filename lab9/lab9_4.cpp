// Лабораторная работа №9, вариант 6. Менеджер задач.
// Задачи посвящены теме «История развития ЭВМ: от ламповых гигантов
// до современных процессоров». Статус true означает «выполнено».
#include <windows.h>

#include <iostream>
#include <limits>
#include <map>
#include <string>
#include <vector>

using TaskMap = std::map<std::string, bool>;

int readInt(const std::string& prompt) {
    int value;
    while (true) {
        std::cout << prompt;
        if (std::cin >> value) {
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            return value;
        }
        std::cout << "Ошибка: введите целое число.\n";
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    }
}

std::string readLine(const std::string& prompt) {
    std::string text;
    std::cout << prompt;
    std::getline(std::cin, text);
    const auto first = text.find_first_not_of(" \t");
    if (first == std::string::npos) return "";
    const auto last = text.find_last_not_of(" \t");
    return text.substr(first, last - first + 1);
}

void showAll(const TaskMap& tasks) {
    std::cout << "\nВсе задачи:\n";
    for (const auto& [name, done] : tasks)
        std::cout << "  [" << (done ? "выполнено" : "не выполнено") << "] " << name << "\n";
}

// Аналог спискового включения: отбираем названия задач со статусом false
std::vector<std::string> pendingTasks(const TaskMap& tasks) {
    std::vector<std::string> pending;
    for (const auto& [name, done] : tasks)
        if (!done) pending.push_back(name);
    return pending;
}

void showPending(const TaskMap& tasks) {
    const std::vector<std::string> pending = pendingTasks(tasks);
    std::cout << "\nНевыполненные задачи:\n";
    if (pending.empty()) {
        std::cout << "  таких задач нет\n";
        return;
    }
    for (std::size_t i = 0; i < pending.size(); ++i)
        std::cout << "  " << i + 1 << ". " << pending[i] << "\n";
}

void addTask(TaskMap& tasks) {
    const std::string name = readLine("Название задачи: ");
    if (name.empty()) {
        std::cout << "Ошибка: название не может быть пустым.\n";
    } else if (tasks.count(name) != 0) {
        std::cout << "Такая задача уже есть.\n";
    } else {
        tasks[name] = false;
        std::cout << "Задача «" << name << "» добавлена.\n";
    }
}

void completeTask(TaskMap& tasks) {
    const std::string name = readLine("Название выполненной задачи: ");
    auto it = tasks.find(name);
    if (it == tasks.end()) {
        std::cout << "Задача не найдена.\n";
    } else if (it->second) {
        std::cout << "Эта задача уже выполнена.\n";
    } else {
        it->second = true;
        std::cout << "Задача «" << name << "» отмечена выполненной.\n";
    }
}

void deleteTask(TaskMap& tasks) {
    const std::string name = readLine("Название задачи для удаления: ");
    auto it = tasks.find(name);
    if (it == tasks.end()) {
        std::cout << "Задача не найдена.\n";
    } else {
        tasks.erase(it);
        std::cout << "Задача «" << name << "» удалена.\n";
    }
}

int main() {
    // Код страницы 65001 — корректный вывод русских букв в консоли Windows
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    TaskMap tasks = {
        {"Изучить ламповые ЭВМ и ЭНИАК", true},
        {"Подготовить раздел о транзисторах", true},
        {"Найти материал об интегральных схемах", false},
        {"Собрать данные об Intel 4004", false},
        {"Сравнить Intel 4004 и Apple M2", false},
        {"Оформить слайды презентации", false},
    };

    while (true) {
        std::cout << "\nМенеджер задач\n"
                     "1 - показать все задачи\n"
                     "2 - добавить задачу\n"
                     "3 - отметить задачу выполненной\n"
                     "4 - удалить задачу\n"
                     "5 - показать невыполненные задачи\n"
                     "0 - выход\n";
        const int choice = readInt("Выбор: ");
        if (choice == 1) {
            showAll(tasks);
        } else if (choice == 2) {
            addTask(tasks);
        } else if (choice == 3) {
            completeTask(tasks);
        } else if (choice == 4) {
            deleteTask(tasks);
        } else if (choice == 5) {
            showPending(tasks);
        } else if (choice == 0) {
            std::cout << "Работа завершена.\n";
            break;
        } else {
            std::cout << "Ошибка: нет такого пункта меню.\n";
        }
    }
    return 0;
}
