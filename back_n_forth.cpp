#include <iostream>
#include <sstream>
using namespace std;

vector<int> v;
void add(int x) {
    if (v.size() % 2) {
        v.insert(v.begin(), x);
    } else {
        v.push_back(x);
    }
}

int main() {
    int x;
    int n; cin >> n;
    for (int i=0; i<n; i++) {
        cin >> x;
        add(x);
    }

    string s;
    cin.ignore();
    getline(cin, s);
    stringstream ss(s);
    while (ss >> x) {
        add(x);
    }

    while (1) {
        cin >> x;
        if (x == -1) break;
        add(x);
    }

    cout << "[";
    for (int i=0; i<v.size(); i++) {
        cout << v[i];
        if (i == v.size() - 1) {
            cout << "]\n";
        } else {
            cout << ", ";
        }
    }


    return 0;
}
