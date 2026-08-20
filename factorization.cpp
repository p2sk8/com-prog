#include <iostream>
using namespace std;

int main() {
    int n; cin >> n;
    int k = 2;
    bool isFirst = true;

    while (n > 1) {
        while (n % k == 0) {
            n /= k;
            if (isFirst) {
                cout << k;
                isFirst = false;
            } else {
                cout << "*" << k;
            }
        }
        k++;
    }

    return 0;
}
