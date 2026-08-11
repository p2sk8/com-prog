#include <iostream>
#include <cmath>
using namespace std;

int main() {
    double x, y; cin >> x;

    if (x < 1000) {
        cout << x << "\n";
    } else if (x < 1e6) {
        y = round(x / 1000 * 10) / 10;
        cout << (y >= 10 ? round(y) : y) << "K\n";
    } else if (x < 1e9) {
        y = round(x / 1e6 * 10) / 10;
        cout << (y >= 10 ? round(y) : y) << "M\n";
    } else {
        y = round(x / 1e9 * 10) / 10;
        cout << (y >= 10 ? round(y) : y) << "B\n";
    }

    return 0;
}
