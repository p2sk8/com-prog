#include <iostream>
#include <algorithm>
#include <cmath>
using namespace std;

int main() {
    double a, b, c, d;
    cin >> a >> b >> c >> d;

    if (a > b) swap(a, b);
    if (b > c) swap(b, c);
    if (c > d) swap(c, d);

    if (a > b) swap(a, b);
    if (b > c) swap(b, c);
    if (c > d) swap (c, d);

    if (a > b) swap(a, b);

    cout << round(((b + c) / 2) * 100) / 100 << "\n";

    return 0;
}
