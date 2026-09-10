#include <iostream>
using namespace std;

int main() {
    vector<int> v;
    int n; cin >> n;
    v.push_back(n);

    while (n != 1) {
        if (n % 2 == 0) {
            n /= 2;
        } else {
            n = 3*n + 1;
        }
        v.push_back(n);
    }

    for (int i=(v.size() < 15 ? 0 : v.size() - 15); i<v.size(); i++) {
        cout << v[i];
        if (i == v.size() - 1) {
            cout << "\n";
        } else {
            cout << "->";
        }
    }

    return 0;
}
