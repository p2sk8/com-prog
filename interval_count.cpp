#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

vector<int> v;

int binary_search(int x) {
    int l = 0, h = v.size();

    while (l < h) {
        int m = l + (h - l) / 2;

        if (v[m] < x) {
            l = m + 1;
        } else {
            h = m;
        }
    }
    return l;
}

int main() {
    cin.tie(0)->sync_with_stdio(0);

    int n, m, k;
    cin >> n >> m >> k;

    for (int i=0; i<n; i++) {
        int x; cin >> x;
        v.push_back(x);
    }
    sort(v.begin(), v.end());

    for (int i=0; i<m; i++) {
        int p; cin >> p;
        int l = p - k;
        int h = p + k;

        int a = binary_search(l);
        int b = binary_search(h + 1);

        cout << b - a << " ";
    }

    return 0;
}


/* test
5 5 1
1 3 5 9 10
1 2 3 7 20
---
1 2 1 0 0

===
3 5 1000000
1000000 1 2000001
1000000 1000001 1 2
---
2 3 2 2 2


===
3 5 0
4 8 2
1 2 3 4 5
---
0 1 0 1 0

*/
