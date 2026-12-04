#include <iostream>
using namespace std;

int main() {
    int battery = 100, drain;
    for (int hour = 1; hour <= 4; hour++) {
        cout << "Hour " << hour << " drain %: ";
        cin >> drain;
        battery -= drain;
        cout << " | Remaining: " << battery << "%" << endl;
    }
    return 0;
}
