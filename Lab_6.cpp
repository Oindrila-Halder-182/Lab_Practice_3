#include <iostream>
#include <stdexcept>
using namespace std;

class BankAccount {
private:
    double balance;

public:
    BankAccount(double initialBalance) {
        balance = initialBalance;
    }

    void withdraw(double amount) {
        if (amount <= 0) {
            throw invalid_argument("Withdrawal amount must be greater than zero.");
        }
        if (amount > balance) {
            throw runtime_error("Insufficient balance for withdrawal.");
        }
        balance = balance - amount;
        cout << "Withdrawal successful. Remaining balance: " << balance << endl;
    }
};

int main() {
    BankAccount account(5000.0);

    try {
        account.withdraw(-100);
    } catch (const invalid_argument& e) {
        cout << "Invalid Argument: " << e.what() << endl;
    } catch (const runtime_error& e) {
        cout << "Runtime Error: " << e.what() << endl;
    } catch (...) {
        cout << "An unknown error occurred." << endl;
    }

    try {
        account.withdraw(7000);
    } catch (const invalid_argument& e) {
        cout << "Invalid Argument: " << e.what() << endl;
    } catch (const runtime_error& e) {
        cout << "Runtime Error: " << e.what() << endl;
    } catch (...) {
        cout << "An unknown error occurred." << endl;
    }

    try {
        account.withdraw(1500);
    } catch (const invalid_argument& e) {
        cout << "Invalid Argument: " << e.what() << endl;
    } catch (const runtime_error& e) {
        cout << "Runtime Error: " << e.what() << endl;
    } catch (...) {
        cout << "An unknown error occurred." << endl;
    }

    return 0;
}