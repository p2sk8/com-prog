#include <iostream>
#include <sstream>
#include <algorithm>
#include <limits.h>
using namespace std;

int main() {
    int zigzagMin = INT_MAX;
    int zigzagMax = INT_MIN;
    int zagzigMin = INT_MAX;
    int zagzigMax = INT_MIN;
    int i = 0;

    while (1) {
        string s;
        getline(cin, s);

        if (s == "-998") {
            cout << zigzagMin << " ";
            cout << zigzagMax << "\n";
            break;
        } else if (s == "-999") {
            cout << zagzigMin << " ";
            cout << zagzigMax << "\n";
            break;
        }

        stringstream ss(s);
        int a, b;
        ss >> a >> b;

        if (i % 2 != 0) swap(a, b);

        zigzagMin = min(zigzagMin, a);
        zigzagMax = max(zigzagMax, b);
        zagzigMin = min(zagzigMin, b);
        zagzigMax = max(zagzigMax, a);

        i++;
    }

    return 0;
}
