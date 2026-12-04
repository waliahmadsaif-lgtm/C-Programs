#include <iostream>
using namespace std;

int main() {
    double temp, lowest;
    for (int i = 0; i < 7; i++) {
        cout << "Day " << i + 1 << " temp: ";
        cin >> temp;
        if (i == 0 || temp < lowest) {
            lowest = temp;
        }
    }
    cout << "Lowest temp: " << lowest << endl;
    return 0;
}
