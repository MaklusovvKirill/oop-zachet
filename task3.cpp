#include <iostream>
#include <string>
#include <locale>

using namespace std;

class vozrast {
private:
    int age;

public:
    void setAge(int a) {
        age = a;
    }

    int getAge() const {
        return age;
    }
};

class stud {
private:
    string surname;
    string university;
    string group;
    vozrast v;

public:
    void enter() {
        cout << "Введите фамилию: ";
        getline(cin, surname);

        cout << "Введите вуз: ";
        getline(cin, university);

        cout << "Введите номер группы: ";
        getline(cin, group);

        int tempAge;
        cout << "Введите возраст: ";
        cin >> tempAge;
        cin.ignore();
        v.setAge(tempAge);

        cout << "--------------------------" << endl;
    }

    void show() {
        if (v.getAge() < 18) {
            cout << "Студент младше 18 лет:" << endl;
            cout << "Фамилия: " << surname << endl;
            cout << "Вуз: " << university << endl;
            cout << "Группа: " << group << endl;
            cout << "Возраст: " << v.getAge() << endl;
            cout << "==========================" << endl;
        }
    }
};

int main() {
    setlocale(LC_ALL, "Russian");

    const int COUNT = 3;
    stud students[COUNT];

    cout << "=== Ввод данных о студентах ===" << endl;
    for (int i = 0; i < COUNT; ++i) {
        cout << "Студент №" << i + 1 << endl;
        students[i].enter();
    }

    cout << "\n=== Список студентов младше 18 лет ===" << endl;
    for (int i = 0; i < COUNT; ++i) {
        students[i].show();
    }

    return 0;
}