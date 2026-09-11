#include <iostream>
#include <vector>
#include <string>
using namespace std;

int main() {
    int C = 1000;
    int B = 26 * C;
    int A = 26 * B;

    string s; cin >> s;
    int m; cin >> m;
    
    // 123-456
    // 0AA-000
    m += (s[0] - '0') * A; // 1
    m += (s[1] - 'A') * B; // 2
    m += (s[2] - 'A') * C; // 3
    m += stoi(s.substr(4, 3)); // 456

    string res = "";
    res += '0' + (m / A);
    m %= A;
    res += 'A' + (m / B);
    m %= B;
    res += 'A' + (m / C);
    m %= C;
    res += '-';
    res += to_string((m % C) * (1.0/1000)).substr(2, 3);

    cout << res;

    return 0;
}