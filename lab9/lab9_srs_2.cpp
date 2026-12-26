#include <windows.h>

#include <algorithm>
#include <cctype>
#include <iostream>
#include <set>
#include <sstream>
#include <string>
#include <unordered_set>

// Приводит латинские буквы к нижнему регистру и убирает знаки препинания
std::string normalizeWord(std::string word) {
    for (char& c : word) {
        unsigned char uc = static_cast<unsigned char>(c);
        if (uc < 128) c = static_cast<char>(std::tolower(uc));
    }
    word.erase(std::remove_if(word.begin(), word.end(), [](char c) {
        unsigned char uc = static_cast<unsigned char>(c);
        return uc < 128 && std::ispunct(uc) != 0;
    }), word.end());
    return word;
}

// Разбивает текст на множество уникальных слов
std::unordered_set<std::string> getWords(const std::string& text) {
    std::unordered_set<std::string> words;
    std::istringstream iss(text);
    std::string word;
    while (iss >> word) {
        word = normalizeWord(word);
        if (!word.empty()) words.insert(word);
    }
    return words;
}

int main() {
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);

    std::string text1, text2;
    std::cout << "Введите первый текст: ";
    std::getline(std::cin, text1);
    std::cout << "Введите второй текст: ";
    std::getline(std::cin, text2);

    std::unordered_set<std::string> words1 = getWords(text1);
    std::unordered_set<std::string> words2 = getWords(text2);

    std::set<std::string> common;
    for (const std::string& w : words1) {
        if (words2.count(w) > 0) common.insert(w);
    }

    std::cout << "\nОбщие слова (" << common.size() << "): ";
    for (const std::string& w : common) {
        std::cout << w << " ";
    }
    std::cout << "\n";
    return 0;
}
