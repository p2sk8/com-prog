#include <bits/stdc++.h>
using namespace std;

int main() {
    cin.tie(0)->sync_with_stdio(0);

    int n, res=INT_MIN; cin >> n;
    vector<vector<int>> v(n, vector<int>(n));
    for (int i=0; i<n; i++)
        for (int j=0; j<n; j++)
            cin >> v[i][j];

    for (int j=0; j<n; j++) {
        int I = 0, J = j, cur = 0;
        while (I < n && J < n) {
            cur = max(cur, 0) + v[I][J];
            res = max(res, cur);
            I++;
            J++;
        }
    }

    for (int i=1; i<n; i++) {
        int I = i, J = 0, cur = 0;
        while (I < n && J < n) {
            cur = max(cur, 0) + v[I][J];
            res = max(res, cur);
            I++;
            J++;
        }
    }

    cout << res << "\n";

    return 0;
}
