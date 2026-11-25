#include <bits/stdc++.h>
using namespace std;

int a, b;
vector<bool> sel;

void combi(int cur, int k) {
    if (k == a) {
        for (int i=0; i<b; i++) {
            cout << (sel[i] ? '1' : '0');
        }
        cout << "\n";
        return;
    }

    if (cur == b) return;

    combi(cur + 1, k);
    sel[cur] = true;
    combi(cur + 1, k + 1);
    sel[cur] = false;
}

int main() {
    cin.tie(0)->sync_with_stdio(0);

    cin >> a >> b;
    sel.assign(b, false);
    combi(0, 0);

    return 0;
}
