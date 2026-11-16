#include <bits/stdc++.h>
using namespace std;

int main() {
    cin.tie(0)->sync_with_stdio(0);

    unordered_map<string, int> total;    
    string s;
    while (getline(cin, s)) {
        stringstream ss(s);
        string name; ss >> name;
        string singer; ss >> singer;
        string genre; ss >> genre;
        string time; ss >> time;

        int m = stoi(time.substr(0, time.find(':'))) * 60;
        int s = stoi(time.substr(time.find(':') + 1));
        
        if (total.find(genre) == total.end()) {
            total[genre] = m + s;
        } else {
            total[genre] += m + s;
        }
    }

    vector<pair<string, int>> v(total.begin(), total.end());
    sort(v.begin(), v.end(), [](auto a, auto b) {
        return a.second > b.second;
    });

    int cnt = 0;
    for (auto p : v) {
        if (cnt == 3) break;
        cout << p.first << " --> ";
        cout << p.second / 60 << ":";
        cout << p.second % 60 << "\n";
        cnt++;
    }

    return 0;
}