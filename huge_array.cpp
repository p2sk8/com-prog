#include <bits/stdc++.h>
using namespace std;

int main() {
    cin.tie(0)->sync_with_stdio(0);

    int n, q;
    cin >> n >> q;
    vector<pair<int, int>> v;

    for (int i=0; i<n; i++) {
        int x, c;
        cin >> x >> c;
        v.push_back({ x, c });
    }

    sort(v.begin(), v.end());
    int cnt = 0;
    for (auto& p : v) {
        cnt += p.second;
        p.second = cnt;
    }

    for (int i=0; i<q; i++) {
        int k; cin >> k;

        auto it = lower_bound(v.begin(), v.end(), k, [](const pair<int, int>& p, int val) {
            return p.second < val;
        });

        if (it != v.end()) cout << it->first << "\n";
    }

    return 0;
}

/* test
5 2
1 1
10 1
5 1
1 1
3 1
5
1
---
10
1
*/
