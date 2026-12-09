#include <iostream>
#include <stdexcept>
using namespace std;

class ExamResult {
private:
    int marks;

public:
    void setMarks(int m) {
        if (m < 0 || m > 100) {
            throw invalid_argument("Marks must be between 0 and 100.");
        }
        marks = m;
        cout << "Marks recorded: " << marks << endl;
    }
};

int main() {
    ExamResult result;

    try {
        result.setMarks(105);
    } catch (const invalid_argument& e) {
        cout << "Exception caught: " << e.what() << endl;
    }

    try {
        result.setMarks(88);
    } catch (const invalid_argument& e) {
        cout << "Exception caught: " << e.what() << endl;
    }

    return 0;
}