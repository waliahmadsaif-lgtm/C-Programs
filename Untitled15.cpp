#include <iostream>
using namespace std;

int main() {
    double hours, rate, pay;
    cout << "Hours worked and hourly rate: ";
    cin >> hours >> rate;

    if (hours > 40) {
        pay = 40 * rate + (hours - 40) * rate * 1.5;
    } else {
        pay = hours * rate;
    }
    cout << "Total pay: " << pay << endl;
    return 0;
}
