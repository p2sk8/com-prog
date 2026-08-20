#include <iostream>
#define ll long long
using namespace std;

int main() {
    ll a, b;
    ll lower = 0, upper = 10;
    ll k = 1, res = 0;
    cin >> a >> b;

    while (lower <= b) {
        ll A = max(lower, a);
        ll B = min(upper - 1, b);
        ll n = max((ll)0, B-A+1);
        res += n * k;

        lower = upper;
        upper *= 10;
        k++;
    }

    cout << res << "\n";

    return 0;
}
