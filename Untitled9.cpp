#include <iostream>
using namespace std;

int main() {
    int steps, goalDays = 0;
    for (int i = 0; i < 5; i++) {
        cout << "Day " << i + 1 << " steps: ";
        cin >> steps;
        if (steps >= 10000) goalDays++;
    }
    cout << "Days hitting 10k goal: " << goalDays << endl;
    return 0;
}
