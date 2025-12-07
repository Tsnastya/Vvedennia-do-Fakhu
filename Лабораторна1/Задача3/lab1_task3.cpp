#include <iostream>
using namespace std;
int main() {
    int X; int Y;
    cout << "Введіть ціле число X: ";
    cin >> X;
    cout << "\nПриклади інкрементації та декрементації\n";
    int x_inc = X;
    cout << "Початкове значення перед інкрементацією: X = " << x_inc << endl;
    cout << "Після префіксної інкрементації (++X): " << ++x_inc << " (X = " << x_inc << ")" << endl;
    x_inc = X;
    cout << "Після постфіксної інкрементації (X++): " << x_inc++ << " (X = " << x_inc << ")" << endl;
    int x_dec = X;
    cout << "Початкове значення перед декрементацією: X = " << x_dec << endl;
    cout << "Після префіксної декрементації (--X): " << --x_dec << " (X = " << x_dec << ")" << endl;
    x_dec = X;
    cout << "Після постфіксної декрементації (X--): " << x_dec-- << " (X = " << x_dec << ")" << endl;
    cout << "Обчислення Y = 10 + X " << endl;
    int X_base = X;
    Y = 10 + X_base;
    cout << "Для Y = 10 + X (База):" << endl;
    cout << "  X = " << X_base << ", Y = " << Y << endl;
    int x_prefix = X;
    Y = 10 + ++x_prefix;
    cout << "Для Y = 10 + ++X:" << endl;
    cout << "  X = " << x_prefix << ", Y = " << Y << endl;
    int x_postfix = X;
    Y = 10 + x_postfix++;
    cout << "Для Y = 10 + X++:" << endl;
    cout << "  X = " << x_postfix << ", Y = " << Y << endl;
    return 0;
}
