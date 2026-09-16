#include <iostream>
#include <vector>
#include <sstream>
#include <algorithm>
using namespace std;

vector<int> v;
vector<pair<int, vector<int>>> res;

void first() {
    for (auto x : v) {
        bool added = false;
    
        for (auto &[sum, a] : res) {
            if (sum + x <= 100) {
                sum += x;
                a.push_back(x);
                sort(a.begin(), a.end());
                added = true;
                break;
            }
        }
    
        if (added == false) {
            res.push_back({ x, {x} });
        }
    }
}

void best() { 
    for (auto x : v) {
        int best_sum = 0;
        int i = -1;
    
        for (int j=0; j<res.size(); j++) {
            int sum = res[j].first;
            vector<int> a = res[j].second;
            int new_sum = sum + x;

            if (new_sum <= 100 && new_sum > best_sum) {
                best_sum = new_sum;
                i = j;
            }
        }
    
        if (i == -1) {
            res.push_back({ x, {x} });
        } else {
            res[i].first += x;
            res[i].second.push_back(x);
            sort(res[i].second.begin(), res[i].second.end());
        }
    }
}

int main() {
    string s; getline(cin, s);
    string t; getline(cin, t);
    stringstream tt(t);
    int x;
    while (tt >> x) v.push_back(x);

    if (s == "first") first();
    else if (s == "best") best();

    sort(res.begin(), res.end(), [](
        const pair<int, vector<int>> &a, 
        const pair<int, vector<int>> &b
    ) {
        if (a.first != b.first) return a.first > b.first;
        else if (a.second.size() == b.second.size()) return a.second < b.second;
        return a.second.size() < b.second.size();
    });

    for (auto [sum, a] : res) {
        for (auto x : a) {
            cout << x << " ";
        } cout << "\n";
    }

    return 0;
}