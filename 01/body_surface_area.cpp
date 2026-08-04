#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

int main() {
    double w, h, a, b, c;
    cin >> w >> h;

    a = sqrt(w * h) / 60;
    b = 0.024265 * pow(w, 0.5378) * pow(h, 0.3964);
    c = 0.0333 * pow(w, 0.6157 - 0.0188 * log10(w)) * pow(h, 0.3);

    cout << fixed << setprecision(14);
    cout << a << "\n";
    cout << b << "\n";
    cout << c << "\n";

    return 0;
}
