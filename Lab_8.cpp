#include <iostream>
#include <string>
#include <stdexcept>
using namespace std;

class Inventory {
private:
    string productName;
    int availableQuantity;

public:
    Inventory(string name, int qty) {
        productName = name;
        availableQuantity = qty;
    }

    void purchase(int requestedQty) {
        if (requestedQty <= 0) {
            throw invalid_argument("Purchase quantity must be positive.");
        }
        if (requestedQty > availableQuantity) {
            throw runtime_error("Requested quantity exceeds available stock.");
        }
        availableQuantity = availableQuantity - requestedQty;
        cout << "Purchased " << requestedQty << " units of " << productName
             << ". Remaining stock: " << availableQuantity << endl;
    }
};

int main() {
    Inventory item("Wireless Mouse", 10);

    try {
        item.purchase(0);
    } catch (const invalid_argument& e) {
        cout << "Error: " << e.what() << endl;
    } catch (const runtime_error& e) {
        cout << "Error: " << e.what() << endl;
    }

    try {
        item.purchase(15);
    } catch (const invalid_argument& e) {
        cout << "Error: " << e.what() << endl;
    } catch (const runtime_error& e) {
        cout << "Error: " << e.what() << endl;
    }

    try {
        item.purchase(4);
    } catch (const invalid_argument& e) {
        cout << "Error: " << e.what() << endl;
    } catch (const runtime_error& e) {
        cout << "Error: " << e.what() << endl;
    }

    return 0;
}