#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    string s; cin >> s;
    s += "$";
    int n = s.size();
   
    vector<string> v;
    for (int i=0; i<n; i++) {
        string t = "";
        for (int j=i; t.size() < s.size(); j++) {
            t += s.substr(j % n, 1);
        }
        v.push_back(t);
    }
    sort(v.begin(), v.end());

    for (auto x : v) {
        cout << x[n - 1];
    } cout << "\n";

    return 0;
}