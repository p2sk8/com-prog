#include <bits/stdc++.h>
#include <unordered_map>
using namespace std;

int main() {
    cin.tie(0)->sync_with_stdio(0);

    unordered_map<int, int> posOf;
    vector<int> v;
    int n, m;
    cin >> n >> m;

    for (int i=0; i<n; i++) {
        int x; cin >> x;
        v.push_back(x);
        posOf[x] = i;
    }

    for (int i=0; i<m; i++) {
        int k; cin >> k;
        int res = 0;

        for (int j=0; j<posOf[k]; j++) {
            if (v[j] > k) res++;
        }

        cout << res << "\n";
    }

    return 0;
}
