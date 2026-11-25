#include <bits/stdc++.h>
using namespace std;

int n, m, res = INT_MAX;
vector<bitset<1000>> coverages;
bitset<1000> target;
vector<bool> sel;

void combi(int cur) {
    if (cur == m) {
        // for (int i=0; i<m; i++) {
        //     if (sel[i]) cout << "1";
        //     else cout << "0";
        // }
        // cout << "\n";
        //
        bitset<1000> check;
        int cnt = 0;

        for (int i=0; i<m; i++) {
            if (sel[i]) {
                check |= coverages[i];
                cnt++;
            }
        }

        if (check == target) {
            res = min(res, cnt);
        }

        return;
    }

    combi(cur + 1);
    sel[cur] = true;
    combi(cur + 1);
    sel[cur] = false;
}

int main() {
    cin.tie(0)->sync_with_stdio(0);

    cin >> n >> m;

    int k, x;
    for (int i=0; i<m; i++) {
        bitset<1000> a;
        cin >> k;
        while (k--) {
            cin >> x;
            a[x - 1].flip();
        }
        coverages.push_back(a);
    }

    for (int i = 0; i < n; i++) target[i] = 1;

    sel.assign(m, false);
    combi(0);

    cout << res << "\n";

    return 0;
}
