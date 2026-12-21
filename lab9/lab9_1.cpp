#include <windows.h>  // SetConsoleCP / SetConsoleOutputCP

#include <cctype>
#include <iostream>
#include <map>
#include <sstream>
#include <string>

// Удаляет из s все вхождения подстроки what
void removeAll(std::string& s, const std::string& what) {
    size_t pos = 0;
    while ((pos = s.find(what, pos)) != std::string::npos) s.erase(pos, what.size());
}

// Нижний регистр: ASCII + русские буквы (в UTF-8 одна русская буква = 2 байта)
void toLower(std::string& s) {
    for (char& c : s)
        if (static_cast<unsigned char>(c) < 128)
            c = static_cast<char>(std::tolower(static_cast<unsigned char>(c)));

    const std::string up = "АБВГДЕЁЖЗИЙКЛМНОПРСТУФХЦЧШЩЪЫЬЭЮЯ";
    const std::string lo = "абвгдеёжзийклмнопрстуфхцчшщъыьэюя";
    for (size_t i = 0; i < up.size(); i += 2) {  // шаг 2 = одна буква
        size_t pos = 0;
        while ((pos = s.find(up.substr(i, 2), pos)) != std::string::npos) {
            s.replace(pos, 2, lo.substr(i, 2));
            pos += 2;
        }
    }
}

int main() {
    // Переключаем консоль на UTF-8: корректный вывод и ввод русских букв
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);

    // Ввод с проверкой: строка не должна быть пустой
    std::string text;
    do {
        std::cout << "Введите текст: ";
        std::getline(std::cin, text);
        if (text.find_first_not_of(" \t") == std::string::npos)
            std::cout << "Ошибка: пустая строка! Повторите ввод.\n";
    } while (text.find_first_not_of(" \t") == std::string::npos);

    // Убираем пунктуацию: ASCII побайтово, русские знаки — целыми последовательностями
    for (char c : std::string(".,!?;:()\"-")) removeAll(text, std::string(1, c));
    removeAll(text, "«");
    removeAll(text, "»");
    removeAll(text, "—");
    removeAll(text, "…");

    // Приводим к нижнему регистру, чтобы "Python" и "python", "Это" и "это" были одним словом
    toLower(text);

    // Подсчет частот слов
    std::map<std::string, int> wordFreq;
    std::istringstream iss(text);
    std::string word;
    while (iss >> word) wordFreq[word]++;

    // Поиск самого частого слова
    std::string mostCommon;
    int maxCount = 0;
    for (const auto& [w, count] : wordFreq)
        if (count > maxCount) {
            maxCount = count;
            mostCommon = w;
        }

    std::cout << "Самое частое слово: " << mostCommon << " (" << maxCount << ")\n";
    return 0;
}