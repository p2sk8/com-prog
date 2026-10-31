#include <bits/stdc++.h>
using namespace std;

int main() {
    cin.tie(0)->sync_with_stdio(0);

    int n; cin >> n;
    unordered_map<string, double> rate;
    rate["THB"] = 1;
    for (int i=0; i<n; i++) {
        string s; cin >> s;
        double d; cin >> d;
        rate[s] = d;
    }

    string s;
    cin.ignore();
    getline(cin, s);
    stringstream ss(s);

    return 0;
}