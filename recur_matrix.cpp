#include <bits/stdc++.h>
using namespace std;

vector<vector<int>> v;

void H(int a, int b, int i, int j) {
    if (a == 0) {
        v[i][j] = b;
        return;
    }

    int k = 1 << (a - 1);

    H(a - 1, b, i, j);
    H(a - 1, b - 1, i, j + k);
    H(a - 1, b + 1, i + k, j);
    H(a - 1, b, i + k, j + k);
}

int main() {
    cin.tie(0)->sync_with_stdio(0);

    int a, b;
    cin >> a >> b;
    int n = 1 << a;

    v.assign(n, vector<int>(n));
    H(a, b, 0, 0);

    for (auto& u : v) {
        for (auto x : u) {
            cout << x << " ";
        } cout << "\n";
    }

    return 0;
}
