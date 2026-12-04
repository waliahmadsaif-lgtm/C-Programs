#include <iostream>
using namespace std;

int main() {
    int num, evenCount = 0;
    for (int i = 0; i < 8; i++) {
        cout << "Enter number " << i + 1 << ": ";
        cin >> num;
        if (num % 2 == 0) evenCount++;
    }
    cout << "Even numbers: " << evenCount << endl;
    return 0;
}
