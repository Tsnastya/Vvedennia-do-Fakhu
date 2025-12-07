#include <iostream>
# include <iomanip>
# include <cmath>
using namespace std;
int main() {
    // Етап 1: Програма, яка просить ввести два цілих числа і обчислює суму, різницю, добуток і частку для введених значень. 
    int num1, num2;
    int sum, difference, product;
    double quotient;
    cout << "Введіть перше ціле число: ";
    cin >> num1;
    cout << "Введіть друге ціле число: ";
    cin >> num2;
    sum = num1 + num2;
    difference = num1 - num2;
    product = num1 * num2;
    quotient = static_cast<double>(num1) / num2;
    cout << "\nРезультати обчислень:\n";
    cout << "Сума: " << sum << endl;
    cout << "Різниця: " << difference << endl;
    cout << "Добуток: " << product << endl;
    cout << "Частка: " << fixed << setprecision(2) << quotient << endl;
    // Етап 2: Обчислення площі та периметра прямокутника
    int length_int, width_int;
    double length_double, width_double, area, perimeter;
    cout << "Введіть довжину прямокутника (ціле число): ";
    cin >> length_int;
    cout << "Введіть ширину прямокутника (ціле число): ";
    cin >> width_int;
    length_double = static_cast<double>(length_int);
    width_double = static_cast<double>(width_int);
    area = length_double * width_double;
    perimeter = 2 * (length_double + width_double);
    cout << "\nРезультати обчислень для прямокутника:\n";
    cout << "Довжина: " << length_double << endl;
    cout << "Ширина: " << width_double << endl;
    cout << "Площа: " << area << endl;
    cout << "Периметр: " << perimeter << endl;
    // Етап 3: Аналіз пам'яті
    cout << "\nІнформація про змінні (адреса та обсяг пам'яті):\n";
    cout << "Змінна num1 (int):\t\tАдреса: " << &num1 << "\tОбсяг: " << sizeof(num1) << " байт" << endl;
    cout << "Змінна num2 (int):\t\tАдреса: " << &num2 << "\tОбсяг: " << sizeof(num2) << " байт" << endl;
    cout << "Змінна sum (int):\t\tАдреса: " << &sum << "\tОбсяг: " << sizeof(sum) << " байт" << endl;
    cout << "Змінна difference (int):\tАдреса: " << &difference << "\tОбсяг: " << sizeof(difference) << " байт" << endl;
    cout << "Змінна product (int):\tАдреса: " << &product << "\tОбсяг: " << sizeof(product) << " байт" << endl;
    cout << "Змінна quotient (double):\tАдреса: " << &quotient << "\tОбсяг: " << sizeof(quotient) << " байт" << endl;
    cout << "Змінна length_int (int):\tАдреса: " << &length_int << "\tОбсяг: " << sizeof(length_int) << " байт" << endl;
    cout << "Змінна width_int (int):\t\tАдреса: " << &width_int << "\tОбсяг: " << sizeof(width_int) << " байт" << endl;
    cout << "Змінна length_double (double):\tАдреса: " << &length_double << "\tОбсяг: " << sizeof(length_double) << " байт" << endl;
    cout << "Змінна width_double (double):\tАдреса: " << &width_double << "\tОбсяг: " << sizeof(width_double) << " байт" << endl;
    cout << "Змінна area (double):\t\tАдреса: " << &area << "\tОбсяг: " << sizeof(area) << " байт" << endl;
    cout << "Змінна perimeter (double):\tАдреса: " << &perimeter << "\tОбсяг: " << sizeof(perimeter) << " байт" << endl;
    size_t total_memory = sizeof(num1) + sizeof(num2) + sizeof(sum) + sizeof(difference) + sizeof(product) + sizeof(quotient) +
        sizeof(length_int) + sizeof(width_int) + sizeof(length_double) + sizeof(width_double) + sizeof(area) + sizeof(perimeter);
    cout << "\nЗагальний обсяг пам'яті, виділений для всіх змінних: " << total_memory << "байт" << endl;
    return 0;
}