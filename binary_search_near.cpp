#include <bits/stdc++.h>
#include <cstdlib>
using namespace std;

vector<int> v;

// lower bound
int search(int l, int r, int k) {
    if (l == r)
        return l;
    int m = (r - l) / 2 + l;

    if (v[m] >= k)
        return search(l, m, k);
    else return search(m + 1, r, k);
}

int main() {
    cin.tie(0)->sync_with_stdio(0);

    int n, m;
    cin >> n >> m;

    for (int i=0; i<n; i++) {
        int x; cin >> x;
        v.push_back(x);
    }
    sort(v.begin(), v.end());

    for (int i=0; i<m; i++) {
        int x; cin >> x;
        int idx = search(0, v.size(), x + 1);

        if (idx == 0) cout << "-1\n";
        else cout << v[idx - 1] << "\n";
    }

    return 0;
}
