#include <iostream>
#include <string>
#define D 0
using namespace std;

bool isnumber(char c) {
    return c >= '0' && c <= '9';
}

int main() {
    string s; cin >> s;
    cout << s[0];

    if (D) cout << "char isupper isnumber\n";
    for (int i=1; i<s.size(); i++) {
        char prev = s[i - 1];
        char cur = s[i];

        if (D) {
            cout << prev << "\t";
            cout << isupper(prev) << "\t";
            cout << isnumber(prev) << "\t\n";
        }

        if (D) {
            cout << cur << "\t";
            cout << isupper(cur) << "\t";
            cout << isnumber(cur) << "\t\n\n";
        }

        if (
            ((isupper(prev) || islower(prev)) && isupper(cur))
            || (!isnumber(prev) && isnumber(cur)) 
            || (isnumber(prev) && !isnumber(cur)) 
        ) {
            cout << ", ";
        }

        cout << cur;
    }
    cout << "\n";

    return 0;
}