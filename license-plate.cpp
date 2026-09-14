#include <iostream>
using namespace std;

int main() {
    string s; cin >> s;
    int m; cin >> m;

    int x = 0;
    string res = "";

    x += stoi(s.substr(4, 3));
    x += (s[2] - 'A') * 1000;
    x += (s[1] - 'A') * 26000;
    x += (s[0] - '0') * 26000000;

    x += m;

    x /= 26000000;
    res += char('0' + x%10);
    x /= 26000;
    res += char('A' + x%26);
    x /= 1000;
    res += char('A' + x%26);
    res += "-";
    res += to_string(x);

    cout << res << "\n";

    return 0;
}
