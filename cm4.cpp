#include <iostream>
#include <vector>
#include <utility>
using namespace std;

int main() {
    int n; cin >> n;
    vector<int> v;

    for (int i=0; i<n; i++) {
        int x; cin >> x;
        v.push_back(x);
    }


    pair<int, vector<int>> res = {1, v};

    for (int d=2; d<n; d++) {
        vector<int> arr = v;
        vector<int> path;

        int i = 0;
        while (1) {
            if (arr[i % n] < 0) {
                break;
            }
            path.push_back(arr[i % n]);
            arr[i % n] *= -1;
            i += d;
        }

        if (path.size() == arr.size() && path > res.second) {
            res = {d, path};
        }
    }

    cout << res.first << "\n";
    for (auto x : res.second) cout << x << " ";
    cout << "\n";

    return 0;
}
