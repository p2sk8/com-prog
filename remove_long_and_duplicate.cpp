#include <iostream>
using namespace std;

int main() {
    string s; cin >> s;
    int k; cin >> k;
    int i = 0;

    while (i < s.size()) {
        int j = i + 1;
        while (j < s.size() && s[i] == s[j]) j++;

        if (j-i < k) {
            for (int l=i; l<j; l++) {
                cout << s[l];
            }
        }

        i = j;
    }

    return 0;
}
