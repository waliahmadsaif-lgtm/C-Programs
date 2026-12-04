#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Start countdown from: ";
    cin >> n;

    for (int i = n; i >= 1; i--) {
        cout << i << "... ";
    }
    cout << "Go!" << endl;
    return 0;
}
