#include <iostream>
using namespace std;

template <typename T>
class Counter {
private:
    static int count;

public:
    Counter() {
        count++;
    }

    static void displayCount() {
        cout << "Object count: " << count << endl;
    }
};

template <typename T>
int Counter<T>::count = 0;

int main() {
    Counter<int> c1;
    Counter<int> c2;
    Counter<int> c3;

    Counter<double> d1;
    Counter<double> d2;

    cout << "For Counter<int> -> ";
    Counter<int>::displayCount();

    cout << "For Counter<double> -> ";
    Counter<double>::displayCount();

    return 0;
}