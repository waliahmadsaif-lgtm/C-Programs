#include <iostream>
using namespace std;

int main() {
    double time, bestTime = 0;
    int bestLap = 1;
    for (int i = 0; i < 5; i++) {
        cout << "Lap " << i + 1 << " seconds: ";
        cin >> time;
        if (i == 0 || time < bestTime) {
            bestTime = time;
            bestLap = i + 1;
        }
    }
    cout << "Fastest: Lap " << bestLap << " (" << bestTime << "s)" << endl;
    return 0;
}
