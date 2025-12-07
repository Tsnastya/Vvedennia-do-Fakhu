#include <iostream>
#include <string>
#include <limits>
using namespace std;
int main() {
    int age; double salary; string first_name, last_name, desired_position;
    cout << "Будь ласка, введіть ваш вік: ";
    if (!(cin >> age)) {
        cout << "Некоректний ввід віку." << endl;
        return 1;
    }
    cout << "Будь ласка, введіть вашу бажану зарплату (умовні одиниці): ";
    if (!(cin >> salary)) {
        cout << "Некоректний ввід зарплати." << endl;
        return 1;
    }
    if (age > 20 && salary > 400 && salary < 1000) {cout << "We will consider your position" << endl;
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Будь ласка, введіть ваше ім'я: ";
        getline(cin, first_name);
        cout << "Будь ласка, введіть ваше прізвище: ";
        getline(cin, last_name);
        cout << "Будь ласка, введіть бажану посаду: ";
        getline(cin, desired_position);
        cout << "Зібрані дані кандидата:" << endl;
        cout << "Ім'я: " << first_name << endl;
        cout << "Прізвище: " << last_name << endl;
        cout << "Вік: " << age << endl;
        cout << "Бажана зарплата: " << salary << endl;
        cout << "Бажана посада: " << desired_position << endl;
    }
    else { cout << "You are not suitable" << endl; }
    return 0;
}
