#include <bits/stdc++.h>
#define N 100000007
#define ll long long
using namespace std;

ll res, n;
// dp[0] ; case 1 ; ends with 0, 0;
// dp[1] ; case 2 ; ends with 0, 1;
// dp[2] ; case 3 ; ends with 1, 0;
ll dp[3] = { 1, 1, 1 };
ll cnt = 1;

int main() {
    cin.tie(0)->sync_with_stdio(0);

    cin >> n;

    while (cnt < n) {
        ll case1 = dp[0];
        ll case2 = dp[1];
        ll case3 = dp[2];

        dp[0] = case1 + case2 + case3;
        dp[1] = case1 + case3;
        dp[2] = case1 + case2;

        dp[0] %= N;
        dp[1] %= N;
        dp[2] %= N;

        cnt++;
    }

    res = (dp[0] + dp[1] + dp[2]) % N;

    cout << res << "\n";

    return 0;
}
