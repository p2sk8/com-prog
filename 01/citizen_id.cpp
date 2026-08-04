#include <iostream>
using namespace std;

int main() {
    string s;
    cin >> s;

    int k = 0;
    for (int i=0; i<s.size(); i++) {
        k += (s[i] - '0') * (13-i);
    }
    int n12 = (11 - k % 11) % 10;

    cout << s[0] << '-';
    cout << s.substr(1, 4) << '-';
    cout << s.substr(5, 5) << '-';
    cout << s.substr(10, 2) << '-';
    cout << n12 << "\n";

    return 0;
}
