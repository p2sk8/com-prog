#include <bits/stdc++.h>
#define M 1000003
using namespace std;

int main() {
    cin.tie(0)->sync_with_stdio(0);

    int n, k;
    cin >> n >> k;

    vector<int> dp(n + 1);
    vector<int> s(k);
    for (int i=0; i<k ;i++) {
        int x; cin >> x;
        s[i] = x;
        dp[x] = 1;
    }

    for (int i=1; i<=n; i++) {
        for (auto x : s) {
            if (i - x < 0) continue;
            dp[i] = dp[i] + dp[i - x];
            dp[i] %= M;
        }
    }

    cout << dp[n];

    return 0;
}
