#include <iostream>
using namespace std;

int main() {
    string s; cin >> s;
    int i = 0;

    while (i < s.size()) {
        int j = i + 1;
        while (j < s.size() && s[i] == s[j]) j++;
        cout << s[i] << " ";
        cout << j - i << " ";
        i = j;
    }

    return 0;
}
