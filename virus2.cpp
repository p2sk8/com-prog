#include <bits/stdc++.h>
#include <unordered_map>
using namespace std;

unordered_map<string, bool> memo;
unordered_map<string, int> memo1;

int count_ones(string virus) {
    if (memo1.find(virus) != memo1.end()) {
        return memo1[virus];
    }

    int cnt = 0;
    for (auto c : virus)
        cnt += c == '1' ? 1 : 0;

    memo1[virus] = cnt;

    return cnt;
}

bool is_virus(string virus) {
    if (virus.size() == 2) {
        return true;
    }

    if (memo.find(virus) != memo.end()) {
        return memo[virus];
    }

    string first_half_virus = "";
    string second_half_virus = "";

    for (int i=0; i<virus.size(); i++) {
        if (i < virus.size()/2) first_half_virus += virus[i];
        else second_half_virus += virus[i];
    }

    int a1 = count_ones(first_half_virus);
    int b1 = count_ones(second_half_virus);

    if (abs(a1 - b1) > 1) return false;

    bool a = is_virus(first_half_virus);
    bool b = is_virus(second_half_virus);
    memo[first_half_virus] = a;
    memo[second_half_virus] = b;

    return a && b;
}

int main() {
    cin.tie(0)->sync_with_stdio(0);

    int n, k;
    cin >> n >> k;


    for (int i=0; i<n; i++) {
        string s = "";
        for (int j=0; j<(1 << k); j++) {
            string t; cin >> t;
            s += t;
        }
        if (is_virus(s)) {
            cout << "yes\n";
        } else cout << "no\n";
    }

    return 0;
}
