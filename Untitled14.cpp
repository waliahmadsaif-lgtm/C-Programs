#include <iostream>
using namespace std;

int main() {
    int num, pos = 0, neg = 0, zeros = 0;
    for (int i = 0; i < 6; i++) {
        cout << "Number " << i + 1 << ": ";
        cin >> num;
        if (num > 0) pos++;
        else if (num < 0) neg++;
        else zeros++;
    }
    cout << "Positive: " << pos << ", Negative: " << neg << ", Zeros: " << zeros << endl;
    return 0;
}
