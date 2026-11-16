#include <iostream>
#include <algorithm>
#include <vector>
#include <unordered_map>
#include <utility>
using namespace std;

int main() {
    cin.tie(0)->sync_with_stdio(0);

    unordered_map<int, vector<bool>> publishes;
    vector<int> years;

    int n, m;
    cin >> n >> m;

    for (int i=0; i<n; i++) {
        int year, month;
        cin >> year >> month;

        if (publishes.find(year) == publishes.end()) {
            vector<bool> v(13, false);
            publishes[year] = v;
            years.push_back(year);
        }
        publishes[year][month] = true;
    }

    sort(years.begin(), years.end());

    int firstY = years[0], firstM = 13;
    int lastY = years[years.size() - 1], lastM = 0;

    for (int i=1; i<=12; i++) {
        if (publishes[firstY][i] && i < firstM)
            firstM = i;
        if (publishes[lastY][i] && i > lastM)
            lastM = i;
    }

    for (int i=0; i<m; i++) {
        int year, month;
        cin >> year >> month;

        if (make_pair(year, month) < make_pair(firstY, firstM)) {
            cout << "-1 -1 ";
            continue;
        }

        if (make_pair(year, month) > make_pair(lastY, lastM)) {
            cout << lastY << " ";
            cout << lastM << " ";
            continue;
        }

        if (publishes.find(year) != publishes.end()) {
            if (publishes[year][month]) {
                cout << "0 0 ";
                continue;
            }
        }

        auto itr = upper_bound(years.begin(), years.end(), year);
        if (itr != years.begin()) itr--;
        int recentY = *itr;

        if (recentY == year) {
            int maxM = 0;
            for (int j=1; j<=12; j++) {
                if (publishes[recentY][j] && j < month) {
                    maxM = j;
                }
            }
            if (maxM != 0) {
                cout << recentY << " ";
                cout << maxM << " ";
                continue;
            }
            recentY = *(itr - 1);
        }

        int maxM = 0;
        for (int j=1; j<=12; j++) {
            if (publishes[recentY][j] && j > maxM) {
                maxM = j;
            }
        }
        cout << recentY << " ";
        cout << maxM << " ";
    }

    return 0;
}

/* test
3 4
2019 10
2020 1
2020 8
2020 1
2019 12
2020 11
2018 1
---
0 0 2019 10 2020 8 -1 -1
===


10 10
9 6
9 2
4 5
3 1
10 9
4 11
1 10
7 5
3 2
8 5
7 4
6 9
7 8
5 10
10 6
10 6
3 5
5 10
3 9
8 8
---
4 11 4 11 7 5 4 11 9 6 9 6 3 2 4 11 3 2 8 5

*/
