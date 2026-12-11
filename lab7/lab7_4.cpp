#include <windows.h>

#include <iostream>
#include <regex>
#include <string>
bool validateEmail(const std::string& email) {
    // Регулярное выражение для email: имя_пользователя@домен.зона
    // [\w.+-]+ — имя из букв, цифр, точек, плюсов и дефисов
    // [\w-]+\. — доменное имя с точкой
    // [\w.-]+$ — доменная зона (com, ru, org и т.д.)
    std::regex pattern(R"(^[\w.+-]+@[\w-]+\.[\w.-]+$)");
    return std::regex_match(email, pattern);
}

bool validatePhone(const std::string& phone) {
    // Регулярное выражение для российского номера телефона:
    // ^\+?7 — необязательный плюс и код страны 7
    // [\s-]? — необязательный разделитель (пробел или дефис)
    // \(?\d{3}\)? — код города в скобках или без (3 цифры)
    // [\s-]?\d{3}[\s-]?\d{2}[\s-]?\d{2}$ — остальные 7 цифр с разделителями
    std::regex pattern(R"(^\+?7[\s-]?\(?\d{3}\)?[\s-]?\d{3}[\s-]?\d{2}[\s-]?\d{2}$)");
    return std::regex_match(phone, pattern);
}

bool validateUrl(const std::string& url) {
    // Регулярное выражение для URL:
    // ^https?:// — протокол http или https
    // [\w.-]+\. — доменное имя
    // [a-z]{2,} — доменная зона минимум из 2 букв
    // (\/[\w./-]*)?$ — необязательный путь после домена
    std::regex pattern(R"(^https?:\/\/[\w.-]+\.[a-z]{2,}(\/[\w./-]*)?$)");
    return std::regex_match(url, pattern);
}

int main() {
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);
    // std::boolalpha заставляет cout выводить true/false вместо 1/0
    std::cout << std::boolalpha;

    std::cout << "Email valid: " << validateEmail("ivan@example.com") << "\n";
    std::cout << "Email invalid: " << validateEmail("invalid@") << "\n";
    std::cout << "Phone valid: " << validatePhone("+7 (999) 123-45-67") << "\n";
    std::cout << "URL valid: " << validateUrl("https://example.com") << "\n";

    return 0;
}