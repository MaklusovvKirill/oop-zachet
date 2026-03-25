#include <iostream>
#include <map>
#include <string>

std::map<std::string, std::string> phoneBook;

void addContact(const std::string& name, const std::string& number) {
    phoneBook[name] = number;
    std::cout << "Контакт добавлен: " << name << " - " << number << std::endl;
}

void removeContact(const std::string& name) {
    if (phoneBook.erase(name) > 0) {
        std::cout << "Контакт удалён: " << name << std::endl;
    } else {
        std::cout << "Контакт не найден: " << name << std::endl;
    }
}

std::string findNumber(const std::string& name) {
    auto it = phoneBook.find(name);
    if (it != phoneBook.end()) {
        return it->second;
    }
    return "";
}

void displayAll() {
    if (phoneBook.empty()) {
        std::cout << "Телефонная книга пуста." << std::endl;
        return;
    }
    std::cout << "\n=== Телефонная книга ===" << std::endl;
    for (const auto& pair : phoneBook) {
        std::cout << pair.first << " - " << pair.second << std::endl;
    }
    std::cout << "=========================\n" << std::endl;
}

int main() {
    setlocale(LC_ALL, "Russian");

    int choice;
    std::string name, number;

    while (true) {
        std::cout << "\n1. Добавить контакт" << std::endl;
        std::cout << "2. Удалить контакт" << std::endl;
        std::cout << "3. Найти номер по имени" << std::endl;
        std::cout << "4. Показать все контакты" << std::endl;
        std::cout << "5. Выход" << std::endl;
        std::cout << "Выберите действие: ";
        std::cin >> choice;
        std::cin.ignore();
        switch (choice) {
            case 1:
                std::cout << "Введите имя: ";
                std::getline(std::cin, name);
                std::cout << "Введите номер: ";
                std::getline(std::cin, number);
                addContact(name, number);
                break;
            case 2:
                std::cout << "Введите имя для удаления: ";
                std::getline(std::cin, name);
                removeContact(name);
                break;
            case 3:
                std::cout << "Введите имя для поиска: ";
                std::getline(std::cin, name);
                number = findNumber(name);
                if (!number.empty()) {
                    std::cout << "Номер: " << number << std::endl;
                } else {
                    std::cout << "Контакт не найден." << std::endl;
                }
                break;
            case 4:
                displayAll();
                break;
            case 5:
                std::cout << "Выход из программы." << std::endl;
                return 0;
            default:
                std::cout << "Неверный выбор. Попробуйте снова." << std::endl;
        }
    }

    return 0;
}