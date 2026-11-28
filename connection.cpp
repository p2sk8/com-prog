#include <bits/stdc++.h>
using namespace std;

int N, E, K;
vector<vector<int>> adj;

int bfs(int v) {
    int cnt = 0;
    vector<bool> visited(N, false);
    queue<pair<int, int>> q; // { node, depth }
    q.push({ v, 0 });
    visited[v] = true;

    while (q.empty() == false) {
        cnt++;
        auto [u, k] = q.front(); q.pop();

        if (k == K) continue;
        for (auto s : adj[u]) {
            if (visited[s]) continue;
            visited[s] = true;
            q.push({ s, k + 1 });
        }
    }

    return cnt;
}

int main() {
    cin.tie(0)->sync_with_stdio(0);

    cin >> N >> E >> K;
    adj = vector<vector<int>>(N);

    for (int i=0; i<E; i++) {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    int res = 0;

    for (int v=0; v<N; v++) {
        res = max(res, bfs(v));
    }

    cout << res << "\n";

    return 0;
}
