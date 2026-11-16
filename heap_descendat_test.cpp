
#include <bits/stdc++.h>
using namespace std;

int main() {
    cin.tie(0)->sync_with_stdio(0);

    int n, a;
    cin >> n >> a;

    vector<int> v = {a};

    int height = floor(log2(n));

    // assume subtree is full
    int depth_a = floor(log2(a + 1));
    int subtree_height = height - depth_a; 

    int left = a, right = a;
    for (int i=0; i<subtree_height; i++) {
        left = 2*left + 1;
        right = 2*right + 2;
        for (int i=left; i<=right; i++) {
            if (i < n) v.push_back(i);
        }
    }

    cout << v.size() << "\n";
    for (auto x : v) cout << x << " ";
 
    return 0;
}