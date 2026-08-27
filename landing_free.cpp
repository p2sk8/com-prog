#include <iostream>
#include <unordered_map>
#include <sstream>
using namespace std;

int main() {
    unordered_map<string, int> fees;
    int n; cin >> n;

    for (int i=0; i<n; i++) {
        string s; cin >> s;
        int fee; cin >> fee;
        fees[s] = fee;
    }

    string s;
    cin.ignore();
    getline(cin, s);
    int res = 0;

    for (int i=6; i<s.size(); i++) {
        if (s[i] == '-') {
            string prevCountry = s.substr(i-6, 2);
            string curCountry = s.substr(i+1, 2);
            if (prevCountry != curCountry) {
                res += fees[curCountry];
            }
        }
    }

    cout << res << "\n";

    return 0;
}