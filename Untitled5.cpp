#include <iostream>
using namespace std;

int main() {
    double deposit, balance = 0;
    for (int i = 0; i < 4; i++) {
        cout << "Month " << i + 1 << " savings: ";
        cin >> deposit;
        balance += deposit;
        cout << " | Balance = " << balance << endl;
    }
    return 0;
}
