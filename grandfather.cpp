#include <iostream>
#include <unordered_map>
#define ll long long
using namespace std;

int main() {
    cin.tie(0)->sync_with_stdio(0);

    int n, m;
    cin >> n >> m;

    unordered_map<ll, ll> youAreTheFather;
    for (int i=0; i<n; i++) {
        ll f, s;
        cin >> f >> s;
        youAreTheFather[s] = f;
    }

    for (int i=0; i<m; i++) {
        ll a, b;
        cin >> a >> b;

        if (
            youAreTheFather.find(a) == youAreTheFather.end()
            || youAreTheFather.find(b) == youAreTheFather.end()
            || a == b
        ) {
            cout << "NO\n";
            continue;
        }

        ll fa = youAreTheFather[a];
        ll fb = youAreTheFather[b];

        if (
            youAreTheFather.find(fa) == youAreTheFather.end()
            || youAreTheFather.find(fb) == youAreTheFather.end()
        ) {
            cout << "NO\n";
            continue;
        }

        ll ffa = youAreTheFather[fa];
        ll ffb = youAreTheFather[fb];

        if (ffa == ffb) {
            cout << "YES\n";
        } else {
            cout << "NO\n";
        }
    }


    return 0;
}

/* test
5 4
1 2
1 3
2 20
3 30
2 21
1 2
2 30
30 20
20 20
---
NO
NO
YES
NO
===

3 2
1110001110001 1110001110002
1110001110001 1110001110003
1110001110003 1110001110009
1334 22
18273625162 283
---
NO
NO
*/
