#include <bits/stdc++.h>
using namespace std;

int getParent(vector<int>& parent, int i) {
    if (parent[i] == i) return i;
    return parent[i] = getParent(parent, parent[i]);
}

void unify(vector<int>& parent, int a, int b) {
    int parentA = getParent(parent, a);
    int parentB = getParent(parent, b);
    parent[parentA] = parentB;
}

int main() {
    cin.tie(0)->sync_with_stdio(0);

    int V, E;
    cin >> V >> E;
    vector<int> parent(V + 1);
    for (int i=0; i<=V; i++) parent[i] = i;

    for (int i=0; i<E; i++) {
        int u, v;
        cin >> u >> v;
        unify(parent, u, v);
    }

    set<int> components;
    for (int i=1; i<=V; i++) components.insert(getParent(parent, i));

    cout << components.size() << "\n";

    return 0;
}
