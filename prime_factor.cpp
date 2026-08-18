#include <iostream>
using namespace std;

int main() {
    long long n; cin >> n;
    int d = 2;

    if (n < 2) {
        cout << "No prime factors for numbers less than 2.";
    }

    while (n > 1) {
        if (d > n / d) {
            cout << n << " ";
            break;
        }
        while (n % d == 0) {
            n /= d;
            cout << d << " ";
        }
        d++;
    }

    return 0;
}
