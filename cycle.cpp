#include <bits/stdc++.h>
using namespace std;

int main() {
    cin.tie(0)->sync_with_stdio(0);

    int t; cin >> t;

    for (int i=0; i<t; i++) {
        int n, e;
        cin >> n >> e;

        vector<vector<int>> adj(n);
        vector<bool> visited(n);
        queue<pair<int, int>> q; // { parent, node };
        bool hasCycle = false;

        for (int j=0; j<e; j++) {
            int u, v;
            cin >> u >> v;
            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        for (int s=0; s<n && hasCycle == false; s++) {
            if (visited[s]) continue;
            q.push({ -1, s });
            visited[s] = true;

            while (q.empty() == false && hasCycle == false) {
                pair<int, int> u = q.front(); q.pop();
                for (auto v : adj[u.second]) {
                    if (v == u.first) continue;
                    if (visited[v]) {
                        hasCycle = true;
                        break;
                    }
                    visited[v] = true;
                    q.push({ u.second, v });
                }
            }
        }

        cout << (hasCycle ? "YES" : "NO") << "\n";
    }

    return 0;
}
