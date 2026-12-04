#include <iostream>
using namespace std;

int main() {
    double best = 0;
    int bestShop = 1;

    for (int i = 0; i < 3; i++) {
        double sale, total = 0;
        for (int w = 0; w < 4; w++) {
            cout << "Enter 4 weeks sales of shop " << i + 1 << " (week " << w + 1 << "): ";
            cin >> sale;
            total += sale;
        }
        cout << "| Total = " << total << endl;
        if (i == 0 || total > best) {
            best = total;
            bestShop = i + 1;
        }
    }

    cout << "Highest sales: Shop " << bestShop << " (" << best << ")" << endl;
    return 0;
}
