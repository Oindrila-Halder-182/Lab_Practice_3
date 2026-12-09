#include <iostream>
#include <string>
using namespace std;

template <typename T>
class Result {
private:
    T value;

public:
    Result(T val) {
        value = val;
    }

    void setValue(T val) {
        value = val;
    }

    T getValue() {
        return value;
    }
};

int main() {
    Result<int> intRes(85);
    cout << "Initial int result: " << intRes.getValue() << endl;
    intRes.setValue(92);
    cout << "Updated int result: " << intRes.getValue() << endl << endl;

    Result<double> doubleRes(3.75);
    cout << "Initial double result: " << doubleRes.getValue() << endl;
    doubleRes.setValue(3.90);
    cout << "Updated double result: " << doubleRes.getValue() << endl << endl;

    Result<string> strRes("B+");
    cout << "Initial string result: " << strRes.getValue() << endl;
    strRes.setValue("A+");
    cout << "Updated string result: " << strRes.getValue() << endl;

    return 0;
}