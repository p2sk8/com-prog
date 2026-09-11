#include <iostream>
#include <vector>
#include <unordered_map>
#include <utility>
#include <sstream>
#include <algorithm>
using namespace std;

unordered_map<string, double> prices;
unordered_map<string, double> sales;
vector<pair<string, double>> res;

void first() {
    string p;
    double pr;

    while (1) {
        cin >> p;
        if (p == "END") break;
        cin >> pr;
        prices[p] = pr;
    }
    cin.ignore();
}

void second() {
    string s, p;
    getline(cin, s);
    stringstream ss(s);

    while (ss >> p) {
        if (prices.find(p) != prices.end())
            sales[p] += prices[p];
    }
}

void third() {
    for (auto [p, pr] : sales) 
        res.push_back({ p, pr });

    sort(res.begin(), res.end(), [](pair<string, double> a, pair<string, double> b){ 
        if (a.second == b.second) return a.first < b.first;
        else return a.second > b.second;
    });

    int n = 0;
    for (auto [p, pr] : res) {
        if (n >= 3) break;
        cout << p << " ";
        cout << pr << "\n";
        n++;
    }
}

int main() {
    first();
    second();
    if (sales.empty() == false)
        third();
    else cout << "No Sales\n";
    return 0;
}