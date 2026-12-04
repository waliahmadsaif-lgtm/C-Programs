#include <iostream>
using namespace std;

int main() {
    double price, total = 0;
    int qty;
    for (int i = 0; i < 4; i++) {
        cout << "Item " << i + 1 << " price and qty: ";
        cin >> price >> qty;
        total += price * qty;
    }
    cout << "Total bill: " << total << endl;
    return 0;
}
