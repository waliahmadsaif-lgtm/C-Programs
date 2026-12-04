#include <iostream>
using namespace std;

int main() {
    double amount;
    cout << "Enter purchase amount: ";
    cin >> amount;

    if (amount >= 100) {
        amount *= 0.85;
        cout << "15% discount applied! ";
    }
    cout << "Final amount: " << amount << endl;
    return 0;
}
