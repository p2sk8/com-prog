#include <bits/stdc++.h>
using namespace std;

int main() {
    cin.tie(0)->sync_with_stdio(0);

    int n, a;
    cin >> n >> a;

    int height = floor(log2(n));

    // assume subtree is full
    int depth_a = floor(log2(a + 1));
    int subtree_height = height - depth_a; 
    int first_leaf = a, last_leaf = a;
    for (int i=0; i<subtree_height; i++) {
        first_leaf = 2*first_leaf + 1;
        last_leaf = 2*last_leaf + 2;
    }

    // actual subtree
    int nodes_at_bottom = (n-1 < first_leaf) ? 0 :  (min(n-1, last_leaf) - first_leaf + 1);
    int total = pow(2, subtree_height) - 1 + nodes_at_bottom;

    cout << total << "\n";

    int left = a, right = a;
    cout << a << " ";
    for (int i=0; i<subtree_height; i++) {
        left = 2*left + 1;
        right = 2*right + 2;
        for (int i=left; i<=right; i++) {
            if (i < n) cout << i << " ";
        }
    }
 
    return 0;
}