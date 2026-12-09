#include <iostream>
using namespace std;

template <typename T, int N>
T secondLargest(T (&arr)[N]) {
    T largest = arr[0];
    for (int i = 1; i < N; i++) {
        if (arr[i] > largest) {
            largest = arr[i];
        }
    }

    T second = arr[0];
    bool found = false;

    for (int i = 0; i < N; i++) {
        if (arr[i] < largest) {
            if (!found || arr[i] > second) {
                second = arr[i];
                found = true;
            }
        }
    }

    return second;
}

int main() {
    int intArr[] = {12, 35, 1, 10, 34, 35};
    cout << "Second largest (int): " << secondLargest(intArr) << endl;

    double doubleArr[] = {4.5, 9.2, 2.1, 9.2, 7.8};
    cout << "Second largest (double): " << secondLargest(doubleArr) << endl;

    return 0;
}