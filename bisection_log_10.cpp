#include <iostream>
#include <cmath>
using namespace std;

int main() {
    double a; cin >> a;
    double L = 0;
    double U = a;
    double x;

    while (1) {
        x = L + (U - L) / 2;

        if (abs(a - pow(10, x)) <= pow(10, -10) * max(a, pow(10, x))) {
            break;
        }

        if (pow(10, x) > a) {
            U = x;
        } else if (pow(10, x) < a) {
            L = x;
        }
    }

    cout << x << "\n";

    return 0;
}