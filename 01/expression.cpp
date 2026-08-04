#include <iostream>
#include <cmath>
using namespace std;

int fac(int n) {
    if (n <= 1) return 1;
    return n * fac(n - 1);
}

int main() {
    double a1, a2, b;

    a1 = M_PI - fac(10)/pow(8, 8);
    a2 = pow(log(9.7), 7/sqrt(71) - sin(40 * M_PI/180));
    b = pow(1.2, pow(2.3, 1.0/3.0));

    cout << (a1 + a2) / b << "\n";

    return 0;
}
