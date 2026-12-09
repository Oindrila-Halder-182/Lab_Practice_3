#include <iostream>
using namespace std;

template <typename T>
void swapValues(T &a, T &b) {
    T temp = a;
    a = b;
    b = temp;
    cout << "Generic template swapValues called." << endl;
}

void swapValues(int &a, int &b) {
    int temp = a;
    a = b;
    b = temp;
    cout << "Overloaded int swapValues called." << endl;
}

void swapValues(double &a, double &b) {
    double temp = a;
    a = b;
    b = temp;
    cout << "Overloaded double swapValues called." << endl;
}

int main() {
    int a = 5, b = 10;
    swapValues(a, b);
    cout << "a = " << a << ", b = " << b << endl << endl;

    double x = 2.5, y = 7.5;
    swapValues(x, y);
    cout << "x = " << x << ", y = " << y << endl << endl;

    char c1 = 'M', c2 = 'N';
    swapValues(c1, c2);
    cout << "c1 = " << c1 << ", c2 = " << c2 << endl;

    return 0;
}