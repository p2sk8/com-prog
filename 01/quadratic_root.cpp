#include <iostream>
#include <cmath>
using namespace std;

int main() {
    double a, b, c;
    cin >> a >> b >> c;

    double k = sqrt(b*b - 4*a*c);
    double x1 = (-b - k) / (2*a);
    double x2 = (-b + k) / (2*a);

    x1 = round(x1*1e3) / 1e3;
    x2 = round(x2*1e3) / 1e3;

    cout << x1 << " ";
    cout << x2 << "\n";

    return 0;
}
