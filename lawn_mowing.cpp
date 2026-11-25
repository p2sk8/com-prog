#include <bits/stdc++.h>
#define ll long long
using namespace std;

int n, m, k;
ll prefix_sum[500001];

void solve(int start, ll money) {
    ll res = 0;

    int l = start;
    int r = n + 1;

    while (l < r) {
        int i = (r - l)/2 + l;
        ll total = prefix_sum[i] - prefix_sum[start - 1];
        ll cost = (i - start + 1) * k + total;

        if (cost <= money) {
            res = total;
            l = i + 1;
            if (cost == money) break;
        } else {
            r = i;
        }
    }

    cout << res << "\n";
}

int main() {
    cin.tie(0)->sync_with_stdio(0);

    cin >> n >> m >> k;

    for (int i=1; i<=n; i++) {
        cin >> prefix_sum[i];
        prefix_sum[i] += prefix_sum[i - 1];
    }

    for (int i=0; i<m; i++) {
        ll l, money;
        cin >> l >> money;
        solve(l + 1, money);
    }

    return 0;
}
