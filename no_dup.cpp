#include <iostream>
#include <set>
using namespace std;

int main() {
    set<int> s;
    int x, k = 0;
   
    while (cin >> x) {
        k++;
        if (s.count(x)) break;
        s.insert(x);
    }

    cout << k << "\n";
 
    return 0;
}