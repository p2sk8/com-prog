#include <bits/stdc++.h>
using namespace std;

int main() {
    cin.tie(0)->sync_with_stdio(0);

    unordered_map<string, double> icecream;
    unordered_map<string, double> sales;

    int n; cin >> n;
    for (int i=0; i<n; i++) {
        string s; cin >> s;
        double p; cin >> p;
        icecream[s] = p;
        sales[s] = 0;
    }

    int m; cin >> m;
    for (int i=0; i<m; i++) {
        string s; cin >> s;
        int k; cin >> k;
        if (sales.find(s) != sales.end()) {
            sales[s] += icecream[s] * k;
        }
    }

    return 0;
}