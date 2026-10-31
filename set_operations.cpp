#include <bits/stdc++.h>
using namespace std;

int main() {
    cin.tie(0)->sync_with_stdio(0);
    vector<set<int>> sets;
    set<int> U;
    set<int> I;
    set<int> D;

    string s;
    
    while (getline(cin, s)) {
        set<int> v;
        stringstream ss(s);
        int x;
        while (ss >> x) {
            v.insert(x);
            U.insert(x);
        }
        sets.push_back(v);
    }

    for (auto k : sets[0]) {
        for (int i=1; i<sets.size(); i++) {
            if (sets[i].find(k) == sets[i].end())
                break; 
            if (i == sets.size() - 1)
                I.insert(k);
        } 
    }

    for (auto k : sets[0]) {
        for (int i=1; i<sets.size(); i++) {
            if (sets[i].find(k) != sets[i].end())
                break; 
            if (i == sets.size() - 1)
                D.insert(k);
        }
    }

    cout << "U: ";
    if (U.empty()) cout << "empty set\n";
    else {
        for (auto k : U) cout << k << " ";
        cout << "\n";
    }

    cout << "I: ";
    if (I.empty()) cout << "empty set\n";
    else {
        for (auto k : I) cout << k << " ";
        cout << "\n";
    }

    cout << "D: ";
    if (D.empty()) cout << "empty set\n";
    else {
        for (auto k : D) cout << k << " ";
        cout << "\n";
    }

    return 0;
}