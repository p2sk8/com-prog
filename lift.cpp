#include <iostream>
#include <cmath>
#include <climits>
#include <algorithm>
#define N 128
using namespace std;

int liftNo[N];
int start[N];
int dest[N];

bool isInRange(int a, int b, int x) {
    if (a > b) swap(a, b);
    return x >= a && x <= b;
}

int sign(int x) {
    if (x > 0) return 1;
    if (x < 0) return -1;
    return 0;
}

int main() {
    int n; cin >> n;
    for (int i=0; i<n; i++)  {
        cin >> liftNo[i];
        cin >> start[i];
        cin >> dest[i];
    }

    int m; cin >> m;
    for (int i=0; i<m; i++) {
        int from, to;
        int lowest = INT_MAX;
        int number = -1;
        cin >> from >> to;

        for (int k=0; k<n; k++) {
            int cost = 0;
            int s = start[k];
            int d = dest[k];
            int liftDir = sign(d - s);
            int dir = sign(to - from);

            if (isInRange(s, d, from) && liftDir == dir) {
                if (
                    (dir > 0 && d < to)
                    || (dir < 0 && d > to)
                ) {
                    cost += abs(to - d);
                }
            } else {
                cost += abs(d - from) + abs(to - from);
            }

            if (cost < lowest) {
                number = liftNo[k];
                lowest = cost;
            } else if (cost == lowest) {
                number = min(number, liftNo[k]);
            }
        }

        cout << ">> " << number << "\n";
    }

    return 0;
}