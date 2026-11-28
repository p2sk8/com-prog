#include <bits/stdc++.h>
using namespace std;


int main() {
    cin.tie(0)->sync_with_stdio(0);
    int n; cin >> n;
    vector<int> res(n - 1);
    int mx = 0;

    for (int i=0; i<n; i++) {
        int degress = 0;
        for (int j=0; j<n; j++) {
            int e; cin >> e;
            if (e) degress++;
        }
        res[degress]++;
        mx = max(mx, degress);
    }

    for (int i=0; i<=mx; i++) {
        cout << res[i] << " ";
    }

    return 0;
}
