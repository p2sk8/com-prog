#include <iostream>
#include <set>
using namespace std;

int main() {
    multiset<char> m1;
    multiset<char> m2;
    string s1; getline(cin, s1);
    string s2; getline(cin, s2);

    for (auto c : s1) {
        if (c != ' ') m1.insert(tolower(c));
    }

    for (auto c : s2) {
        if (c != ' ') m2.insert(tolower(c));
    }

    auto it1 = m1.begin();
    auto it2 = m2.begin();
    while (it1 != m1.end()) {
        if (m1.size() != m2.size() || *it1 != *it2) {
            cout << "NO\n";
            return 0;
        }
        it1++;
        it2++;
    }

    cout << "YES\n";

    return 0;
}