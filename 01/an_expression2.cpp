#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

int main() {
    double x, y;
    cin >> x;

    y = pow(x, sqrt(log(pow(x+1, 2))));
    y /= 10 - x;
    y = round(y*1e6) / 1e6;


    cout << fixed << setprecision(6);
    cout << y << "\n";

    return 0;
}
