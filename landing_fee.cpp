#include <iostream>
#include <unordered_map>
#include <vector>
#include <sstream>
using namespace std;

int main() {
    unordered_map<string, int> fees;
    int n, res = 0;
    vector<string> flights;

    cin >> n;
    for (int i=0; i<n; i++) {
        string country;
        int fee;
        cin >> country;
        cin >> fee;
        fees[country] = fee;
    }

    string s;
    cin.ignore();
    getline(cin, s);
    stringstream ss(s);
    while (ss >> s) flights.push_back(s);



    cout << res << "\n";

    return 0;
}
