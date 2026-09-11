#include <iostream>
#include <vector>
#include <sstream>
#include <algorithm>
#include <climits>
using namespace std;

int main() {
    vector<int> v = { INT_MIN };
    string s; getline(cin, s);
    stringstream ss(s);
    int x;

    while (ss >> x) v.push_back(x);
    sort(v.begin(), v.end());

    string res = "";
    int n = 0;
    for (int i=1; i<v.size(); i++) {
        if (v[i-1] != v[i]) {
            if (n < 10) res += to_string(v[i]) + " ";
            n++;
        }
    }
    cout << n << "\n";
    cout << res << "\n";

    return 0;
}
