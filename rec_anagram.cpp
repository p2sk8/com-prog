#include <bits/stdc++.h>
using namespace std;

set<string> res;
string s;

void f(int k) {
    if (k == s.size() - 1) {
        res.insert(s);
    }
    for (int i=k; i<s.size(); i++) {
        f(k + 1);
        swap(s[k], s[i]);
        f(k + 1);
        swap(s[k], s[i]);
    }
}

int main() {
    cin.tie(0)->sync_with_stdio(0);

    cin >> s;
    f(0);
    for (auto x : res) {
        cout << x << " ";
    }
    cout << "\n";

    return 0;
}