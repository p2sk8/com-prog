#include <bits/stdc++.h>
using namespace std;

bool solve(vector<tuple<double, int, int>>& edges, int V) {
    vector<double> dist(V);
    for (int i=0; i<V; i++) {
        bool update = false;
        for (auto [w, u, v] : edges) {
            if (dist[u] + w < dist[v] - 1e-9) {
                update = true;
                dist[v] = dist[u] + w;
            }
        }
        if (i == V - 1 && update) return true;
        if (update == false) return false;
    }
    return false;
}

int main() {
    cin.tie(0)->sync_with_stdio(0);

    int k; cin >> k;

    for (int t=0; t<k; t++) {
        int n; cin >> n;
        vector<tuple<double, int, int>> edges;
        for (int u=0; u<n; u++) {
            for (int v=0; v<n; v++) {
                double rate; cin >> rate;
                double w = -log(rate);
                if (u != v)
                    edges.push_back({ w, u, v });
            }
        }
        cout << (solve(edges, n) ? "YES" : "NO") << "\n";
    }

    return 0;
}
