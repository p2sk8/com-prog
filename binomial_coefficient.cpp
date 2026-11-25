#include <bits/stdc++.h>
using namespace std;

int memo[32][32];

int C(int n, int k) {
    if (memo[n][k]) {
        return memo[n][k];
    }

    if (n == k || k == 0) {
        memo[n][k] = 1;
        return 1;
    }

    int a = C(n - 1, k - 1);
    int b = C(n - 1, k);
    int c = a + b;
    memo[n][k] = c;

    return c;
}

int main() {
    cin.tie(0)->sync_with_stdio(0);

    int n, k;
    cin >> n >> k;
    cout << C(n, k) << "\n";

    return 0;
}
