#include <iostream>
#include <vector>
#include <utility>
#include <sstream>
#include <algorithm>
using namespace std;

int main() {
    string s; getline(cin, s);
    stringstream ss(s);
    vector<int> v;
    int x;
    while (ss >> x) v.push_back(x);
    v.push_back(-1);
    vector<pair<int ,pair<int, int>>> res;
    int maxRange = 0;

    int i = 0;
    for (int j=1; j<v.size(); j++) {
        if (v[i] != v[j]) {
            int range = j - i;
            if (range > maxRange) {
                res.clear();
                maxRange = range;
            }
            if (range == maxRange)
                res.push_back({v[i], {i, j}});
            i = j;
        }
    }

    sort(res.begin(), res.end());

    for (auto [n, r] : res) {
        printf("%d --> x[ %d : %d ]\n", n, r.first, r.second);
    }

    return 0;
}