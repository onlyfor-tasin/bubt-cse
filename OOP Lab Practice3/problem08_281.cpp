#include <bits/stdc++.h>
using namespace std;

class Inventory {
private:
    string productName;
    int quantity;

public:
    Inventory(string name, int q) {
        productName = name;
        quantity = q;
    }

    void purchase(int q) {
        if (q <= 0) {
            throw invalid_argument("Purchase quantity must be positive.");
        }

        if (q > quantity) {
            throw runtime_error("Insufficient stock available.");
        }

        quantity -= q;

        cout << "Purchase successful!" << endl;
        cout << "Remaining Stock: " << quantity << endl;
    }
};

int main() {
    Inventory i("Laptop", 10);

    try {
        i.purchase(5);
    }
    catch (invalid_argument &e) {
        cout << "Error: " << e.what() << endl;
    }
    catch (runtime_error &e) {
        cout << "Error: " << e.what() << endl;
    }

    return 0;
}
