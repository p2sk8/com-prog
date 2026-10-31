#include <iostream>
using namespace std;

int main() {
    string s, t; cin >> s;
    int n; cin >> n;
    int h, k, l, m = s.size();
    char c;

    for (int i=0; i<n; i++) {
        cin >> h >> k;
        t = "";
        for (int j=0; j<m; j++) {
            if (j != h) t.push_back(s[j]);
            else { c = s[j]; l = j; }
        }
        s = "";
        while (s.size() < m - 1) {
            s.push_back(t[k++ % (m - 1)]);
        }
        s.insert(s.begin() + l, c);
    }

    cout << s << "\n";

    return 0;
}