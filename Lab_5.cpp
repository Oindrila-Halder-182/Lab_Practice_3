#include <iostream>
#include <string>
#include <stdexcept>
using namespace std;

class UserAccount {
private:
    string password;

public:
    void setPassword(string pass) {
        if (pass.length() < 6) {
            throw invalid_argument("Password must be at least 6 characters long.");
        }

        bool hasUpper = false;
        bool hasLower = false;
        bool hasDigit = false;
        bool hasSpecial = false;

        for (int i = 0; i < pass.length(); i++) {
            char ch = pass[i];
            if (ch >= 'A' && ch <= 'Z') {
                hasUpper = true;
            } else if (ch >= 'a' && ch <= 'z') {
                hasLower = true;
            } else if (ch >= '0' && ch <= '9') {
                hasDigit = true;
            } else {
                hasSpecial = true;
            }
        }

        if (!hasUpper || !hasLower || !hasDigit || !hasSpecial) {
            throw invalid_argument("Password must include uppercase, lowercase, digit, and special character.");
        }

        password = pass;
        cout << "Password set successfully." << endl;
    }
};

int main() {
    UserAccount user;

    try {
        user.setPassword("abc12");
    } catch (const invalid_argument& e) {
        cout << "Error: " << e.what() << endl;
    }

    try {
        user.setPassword("Pass@123");
    } catch (const invalid_argument& e) {
        cout << "Error: " << e.what() << endl;
    }

    return 0;
}