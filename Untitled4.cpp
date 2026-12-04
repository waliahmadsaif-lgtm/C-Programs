#include <iostream>
using namespace std;

int main() {
    double price, total = 0;
    while (true) {
        cout << "Item price (0 to stop): ";
        cin >> price;
        if (price == 0) break;
        total += price;
    }
    cout << "Cart total: $" << total << endl;
    return 0;
}
