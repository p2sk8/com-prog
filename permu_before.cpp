#include <bits/stdc++.h>
#include <unordered_map>
using namespace std;

int n, m;

// { x, set of values that should come before x }
unordered_map<int, vector<int>> before;

vector<bool> in;
vector<int> arr;

void permu(int cur) {
    if (cur < n) {
        for (int i=0; i<n; i++) {
            if (in[i] == false) {
                if (before.find(i) != before.end()) {
                    bool flag = false;
                    for (auto x : before[i]) {
                        if (in[x] == false) {
                            flag = true;
                            break;
                        }
                    }
                    if (flag) continue;
                }
                arr[cur] = i;
                in[i] = true;
                permu(cur + 1);
                in[i] = false;
            }
        }
    } else {
        for (auto x : arr)
            cout << x << " ";
        cout << "\n";
    }
}

int main() {
    cin.tie(0)->sync_with_stdio(0);

    cin >> n >> m;

    int a, b;
    for (int i=0; i<m; i++) {
        cin >> a >> b;
        before[b].push_back(a);
    }

    in.assign(n, false);
    arr.assign(n, 0);
    permu(0);

    return 0;
}
