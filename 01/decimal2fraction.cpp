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
    cin >> a >> b >> c;

    string d1 = "";
    string d2 = "";

    for (int i=0; i<c.size(); i++) d1.append("9");
    for (int i=0; i<b.size(); i++) d2.append("0");

    long res2 = stoi(d1 + d2);
    long res1 = stoi(a) * res2 + stoi(b + c) - stoi(b);

    cout << res1 / gcd(res1, res2) << " / ";
    cout << res2 / gcd(res1, res2) << "\n";

    return 0;
}
