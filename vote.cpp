#include <bits/stdc++.h>
using namespace std;

int main() {
    cin.tie(0)->sync_with_stdio(0);

    int n, k;
    cin >> n >> k;

    unordered_map<string, int> votes;
    for (int i=0; i<n; i++) {
        string s; cin >> s;
        votes[s]++;
    }

    priority_queue<int> max_pq;
    for (auto [key, val] : votes) {
        max_pq.push(val);
    }

    int res = INT_MAX;

    while (k > 0) {
        res = max_pq.top();
        k--;
        max_pq.pop();

        if (max_pq.empty()) break;
    }

    cout << res << "\n";

    return 0;
}
