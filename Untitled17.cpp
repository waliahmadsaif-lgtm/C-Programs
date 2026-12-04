#include <iostream>
using namespace std;

int main() {
    int n, oddSum = 0;
    cout << "Enter N: ";
    cin >> n;

    for (int i = 1; i <= n; i += 2) {
        oddSum += i;
    }
    cout << "Sum of odd numbers from 1 to " << n << " = " << oddSum << endl;
    return 0;
}
