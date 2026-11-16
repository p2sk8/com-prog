#include <bits/stdc++.h>
using namespace std;

int main() {
    cin.tie(0)->sync_with_stdio(0);

    int n; cin >> n;
    unordered_map<string, double> rate;
    rate["THB"] = 1;
    for (int i=0; i<n; i++) {
        string curr; cin >> curr;
        double toTHB;  cin >> toTHB;
        rate[curr] = toTHB;
    }

    string s;
    cin.ignore();
    getline(cin, s);
    stringstream ss(s);

    double cur; ss >> cur;
    string prev_curr; ss >> prev_curr;
    string curr;

    cout << cur << " " << prev_curr << " ";
    
    while (ss >> curr) {
        if (prev_curr != "THB") {
            cur *= rate[prev_curr];
        }
        cur /= rate[curr];
        cur = floor(cur);

        cout << "-> " << (int)cur << " " << curr << " ";
        prev_curr = curr;
    }


    return 0;
}