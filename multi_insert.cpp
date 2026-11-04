#include <iostream>
#include <vector>
using namespace std;

void multiple_add(vector<int> &v, int value, int position, int count, int i, vector<int> &u) {
    if (i > v.size()) return;
    if (i == position && count > 0) {
        u.push_back(value);
        multiple_add(v, value, position, count - 1, i, u);
    } else if (i < v.size()) {
        u.push_back(v[i]);
        multiple_add(v, value, position, count, i + 1, u);
    }
}

void multiple_add(vector<int> &v, int value, int position, int count) {
    vector<int> u;
    multiple_add(v, value, position, count, 0, u);
    v = u;
}

int main() {
    std::ios_base::sync_with_stdio(false);
    cin.tie(0);
    int n,value,position,count;
    cin >> n >> value >> position >> count;
    vector<int> v(n);
    for (int i = 0; i < n; i++) cin >> v[i];
    multiple_add(v,value,position,count);
    cout << "After call multiple_add" << endl << "Size = " << v.size() << endl;
    for (auto &x : v) cout << x << " ";
    cout << endl;
}
