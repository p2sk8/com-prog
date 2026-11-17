#include <bits/stdc++.h>
using namespace std;

void print(list<pair<int, int>>& l) {
    for (auto p : l) {
        if (p.first == 0 || p.first == -1) continue;
        for (int i=0; i<p.second; i++) cout << p.first << " ";
    }
}

void print_debug(list<pair<int, int>>& l) {
    for (auto p : l) {
        if (p.first == 0 || p.first == -1) continue;
        cout << p.first << "." << p.second << "\n";
    }
}

int main() {
    cin.tie(0)->sync_with_stdio(0);

    int n, k, v;
    cin >> n >> k >> v;

    list<pair<int, int>> l; // { color, cnt }
    l.push_back({ 0, 1 });
    for (int i=0; i<n; i++) {
        int x; cin >> x;
        if (l.empty() || l.back().first != x) {
            l.push_back({ x, 1 });
        } else {
            l.back().second++;
        }
    }
    l.push_back({ -1, 1 });

    auto it = l.begin();
    it++;
    int idx = 0;
    while (it != l.end()) {
        int color = (*it).first;
        int cnt = (*it).second;

        int first = idx;
        int last = idx + cnt - 1;

        if (k == first || k <= last) {
            if (v == color && cnt + 1 >= 3) {
                it = l.erase(it);
                auto prev = it;
                prev--;
                while (prev->first == it->first && prev->second + it->second >= 3) {
                    prev = l.erase(prev);
                    prev--;
                    it = l.erase(it);
                }
            } else if (k == first) {
                auto prev = it;
                prev--;
                if (prev->first == v && prev->second + 1 >= 3) {
                    prev = l.erase(prev);
                    prev--;
                    while (prev->first == it->first && prev->second + it->second >= 3) {
                        prev = l.erase(prev);
                        prev--;
                        it = l.erase(it);
                    }
                } else {
                    l.insert(it, { v, 1 });
                }
            } else {
                // print_debug(l);
                // cout << "\n";
                // cout << idx << "\n";
                // cout << first << "\n";
                // cout << last << "\n";
                int left_cnt = k - first;
                int right_cnt = cnt - left_cnt;
                it = l.erase(it);
                l.insert(it, { color, left_cnt });
                l.insert(it, { v, 1 });
                l.insert(it, { color, right_cnt });
            }
            break;
        }

        idx = idx + cnt;
        it++;
    }

    print(l);

    return 0;
}

/* test
3 1 10
2 3 4
---
2 10 3 4
===

7 2 4
1 1 4 4 4 1 1
---

===

10 5 4
1 3 1 4 4 1 1 5 5 5
---
1 3 5 5 5
===
10 9 2
1 2 3 3 3 3 2 3 3 3
---
1 2 3 3 3 3 2 3 3 2 3
===
*/
