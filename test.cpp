#include <iostream>
#include <utility>
using namespace std;

int main() {

    vector<int> v;
    auto i = v.insert(v.begin(), 1);
    i = v.insert(i + 1, 2);
    i = v.insert(i + 1, 3);

    cout << *i << "\n";
    for (int x : v) cout << x << " ";



    return 0;
}
