#include <iostream>
using namespace std;
int main() {
    int mark;
    cout << "Введіть оцінку студента (від 0 до 100): ";
    cin >> mark;
    if (mark >= 90 && mark <= 100) { cout << "Відмінно" << endl; }
    else if (mark >= 75 && mark < 90) { cout << "Добре" << endl; }
    else if (mark >= 60 && mark < 75) { cout << "Задовільно" << endl; }
    else if (mark >= 0 && mark < 60) { cout << "Незадовільно" << endl; }
    else { cout << "Некоректна оцінка. Будь ласка, введіть число від 0 до 100." << endl; }
    return 0;
}
