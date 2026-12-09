#include <iostream>
using namespace std;

template <typename T>
void swapValues(T &a, T &b) {
    T temp = a;
    a = b;
    b = temp;
}

int main() {
    int x = 10, y = 20;
    cout << "Before swap (int): x = " << x << ", y = " << y << endl;
    swapValues(x, y);
    cout << "After swap (int): x = " << x << ", y = " << y << endl << endl;

    double d1 = 5.5, d2 = 9.8;
    cout << "Before swap (double): d1 = " << d1 << ", d2 = " << d2 << endl;
    swapValues(d1, d2);
    cout << "After swap (double): d1 = " << d1 << ", d2 = " << d2 << endl << endl;

    char c1 = 'A', c2 = 'Z';
    cout << "Before swap (char): c1 = " << c1 << ", c2 = " << c2 << endl;
    swapValues(c1, c2);
    cout << "After swap (char): c1 = " << c1 << ", c2 = " << c2 << endl;

    return 0;
}