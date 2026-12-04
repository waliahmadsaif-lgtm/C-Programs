#include <iostream>
using namespace std;

int main() {
    double balance = 500.0, withdraw;
    cout << "Balance: " << balance << ". Enter withdrawal: ";
    cin >> withdraw;

    if (withdraw <= 0) {
        cout << "Invalid amount." << endl;
    } else if (withdraw > balance) {
        cout << "Insufficient funds." << endl;
    } else {
        balance -= withdraw;
        cout << "Withdrawn. New balance: " << balance << endl;
    }
    return 0;
}
