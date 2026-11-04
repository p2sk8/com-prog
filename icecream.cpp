#include <iostream>
#include <utility>
#include <vector>
#include <algorithm>
#define N 100001
using namespace std;

vector<int> prefix_sum(N, 0);

int main() {
    cin.tie(0)->sync_with_stdio(0);
    int n, m, start;
    cin >> n >> m >> start;

    vector<pair<int, int>> change_rates;
    for (int i=0; i<n; i++) {
        int a, s;
        cin >> a >> s;
        change_rates.push_back({ a, s });
    }
    sort(change_rates.begin(), change_rates.end());

    prefix_sum[0] = start;
    int cur = start;
    int k = 0;
    for (int i=1; i<N; i++) {
        if (k < change_rates.size() && change_rates[k].first == i) {
            cur = change_rates[k].second;
            k++;
        }
        prefix_sum[i] = prefix_sum[i - 1] + cur;
    }

    for (int i=0; i<m; i++) {
        int p, x;
        cin >> p >> x;

        if (prefix_sum[x] >= p) {
            cout << lower_bound(prefix_sum.begin(), prefix_sum.end(), p) - prefix_sum.begin() << " ";
        } else {
            cout << lower_bound(prefix_sum.begin(), prefix_sum.end(), p + prefix_sum[x]) - prefix_sum.begin() << " ";
        }
    }

    return 0;
}

/* test
2 7 3
4 2
6 5
1 1000
3 1000
4 1000
12 1000
13 1000
14 1000
15 1000
---
0 0 1 3 4 4 5
*/
