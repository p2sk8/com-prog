#include <iostream>
#include <sstream>
#include <algorithm>
#include <limits.h>
using namespace std;

int main() {
    int n; cin >> n;
    int zigzagMin = INT_MAX;
    int zigzagMax = INT_MIN;
    int zagzigMin = INT_MAX;
    int zagzigMax = INT_MIN;
    
    for (int i=0; i<n; i++) {
        int a, b;
        cin >> a >> b;

        if (i % 2 != 0) swap(a, b);

        zigzagMin = min(zigzagMin, a);
        zigzagMax = max(zigzagMax, b);
        zagzigMin = min(zagzigMin, b);
        zagzigMax = max(zagzigMax, a);
    }

    string s; cin >> s;
    if (s == "Zig-Zag") {
        cout << zigzagMin << " ";
        cout << zigzagMax << "\n";
    } else if (s == "Zag-Zig") {
        cout << zagzigMin << " ";
        cout << zagzigMax << "\n";
    }

    return 0;
}
