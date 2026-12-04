#include <iostream>
using namespace std;

int main() {
    double val, sum = 0;
    int count = 5;
    for (int i = 0; i < count; i++) {
        cout << "Enter value " << i + 1 << ": ";
        cin >> val;
        sum += val;
        cout << " | Running average = " << sum / (i + 1) << endl;
    }
    return 0;
}
