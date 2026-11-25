#include <bits/stdc++.h>
#define ll long long
using namespace std;

ll fib[3] = { 0, 1, 1 };
int cnt = 2;

int main() {
    cin.tie(0)->sync_with_stdio(0);

    int n; cin >> n;

    while (cnt < n) {
        int prev_1 = cnt;
        int prev_2 = cnt - 1;
        cnt++;

        fib[cnt % 3] = fib[prev_1 % 3] + fib[prev_2 % 3];
    }

    cout << fib[n % 3] << "\n";

    return 0;
}
