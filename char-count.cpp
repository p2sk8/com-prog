#include <iostream>
using namespace std;

int res[26];

int main() {
    string s;
    getline(cin, s);

    for (int i=0; i<s.size(); i++) {
        if (isalpha(s[i])) {
            res[tolower(s[i]) - 'a']++;
        }
    }

    for (int i=0; i<26; i++) {
        if (res[i]) {
            cout << (char)('a' + i) << " -> ";
            cout << res[i] << "\n";
        }
    }

    return 0;
}