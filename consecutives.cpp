#include <bits/stdc++.h>
using namespace std;

int a, b;
vector<bool> sel;
set<string> res;

void combi(int cur, int k) {
    if (k >= a) {
        int s = 0;

        for (int i=0; i<b; i++) {
            if (sel[i]) {
                s++;
                if (s == a) break;
            }
            else s = 0;
        }

        if (s == a)  {
            string t = "";
            for (int i=0; i<b; i++) {
                t += (sel[i] ? "1" : "0");
            }
            res.insert(t);
        }

    }

    if (cur == b) return;

    combi(cur + 1, k);
    sel[cur] = true;
    combi(cur + 1, k + 1);
    sel[cur] = false;
}

int main() {
    cin.tie(0)->sync_with_stdio(0);

    cin >> b >> a;
    sel.assign(b, false);
    combi(0, 0);

    for (auto s : res) {
        cout << s << "\n";
    }

    return 0;
}
