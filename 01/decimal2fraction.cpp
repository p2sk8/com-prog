#include <iostream>
#include <cmath>
#include <string>
using namespace std;

long gcd(long a, long b) {
    if (b == 0) return a;
    return gcd(b, a%b);
}

int main() {

    string a, b, c;
    double res1, res2;
    cin >> a >> b >> c;
    c.substr(1, c.size()-2);

    res1 = stod(b + c) - stod(b);
    res2 = (pow(10, c.size()) - 1) * pow(10, b.size());

    res1 += stod(a) * res2;

    long d = gcd(res1, res2);
    cout << res1 << " / " << res2 << "\n";


    return 0;
}
