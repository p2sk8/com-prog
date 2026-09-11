#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

int main() {
    string res = "0", s;
    int carry = 0;
    
    while (1) {
        cin >> s;
        if (s == "END") break;
        reverse(s.begin(), s.end());

        for (int i=0; i<max(s.size(), res.size()); i++) {
            if (i >= s.size()) s += "0";
            if (i >= res.size()) res += "0";
            int a = s[i] - '0';
            int b = res[i] - '0';
            int c = a + b + carry;
            res[i] = (c % 10) + '0';
            carry = c / 10;
        }

        if (carry) {
            res += "1";
            carry = 0;
        }
    }
    
    for (int i=res.size()-1; i>=0; i--) cout << res[i];
    cout << "\n";

    return 0;
}