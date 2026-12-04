#include <iostream>
using namespace std;

int main() {
    double amount, maxAmount = 0;
    int maxCat = 1;
    for (int i = 0; i < 4; i++) {
        cout << "Category " << i + 1 << " expense: ";
        cin >> amount;
        if (i == 0 || amount > maxAmount) {
            maxAmount = amount;
            maxCat = i + 1;
        }
    }
    cout << "Biggest expense: Category " << maxCat << " (" << maxAmount << ")" << endl;
    return 0;
}
