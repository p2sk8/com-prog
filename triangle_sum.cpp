#include <bits/stdc++.h>
using namespace std;

int main() {
    cin.tie(0)->sync_with_stdio(0);

    int n; cin >> n;
    vector<vector<int>> prefix_sum(n, vector<int>(n));
    for (int i=0; i<n; i++) {
        for (int j=0; j<=i; j++) {
            cin >> prefix_sum[i][j];
            if (i == 0) continue;

            int left = (j - 1) < 0 ? 0 : prefix_sum[i - 1][j - 1];
            int right = prefix_sum[i - 1][j];

            prefix_sum[i][j] += max(left, right);
        }
    }

    int res = 0;
    for (int i=0; i<n; i++) {
        res = max(res, prefix_sum[n-1][i]);
    }

    cout << res << "\n";

    return 0;
}
