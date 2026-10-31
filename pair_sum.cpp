#include <bits/stdc++.h>
using namespace std;

int main() {
    cin.tie(0)->sync_with_stdio(0);
    unordered_set<int> nums;
    int k; cin >> k;

    string s;
    cin.ignore();
    getline(cin, s);
    stringstream ss(s);
    int x, res = 0;
    while (ss >> x) {
        if (nums.find(k - x) != nums.end()) {
            res++;
        }
        nums.insert(x);
    }

    cout << res << "\n";

    return 0;
}