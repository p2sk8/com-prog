#include <iostream>
#include <cmath>
using namespace std;

double arr[32][32];

int main() {
    int r, c;
    cin >> r >> c;

    for (int i=0; i<r; i++) {
        for (int j=0; j<c; j++) {
            cin >> arr[i][j];
        }
    }

    for (int i=0; i<r-2; i++) {
        for (int j=0; j<c-2; j++) {
            double s = 0;
            for (int a=0; a<3; a++)
                for (int b=0; b<3; b++)
                    s += arr[i + a][j + b];
            double avg = s / 9;
            cout << round(avg * 100) / 100.0 << " ";
        }
        cout <<"\n";
    }

    return 0;
}

/* test
4 4
3 3 3 3
3 3 3 3
3 3 3 3
3 3 3 3
---
3 3
3 3

===
5 8
1.5 2 3 4 5 6 7 8
8.5 7 6 5 4 3 2 1
2.5 2 2 2 2 2 2 2
3.5 3 3 3 3 3 3 3
2.5 2 2 2 2 2 2 2.5
---
3.83 3.67 3.67 3.67 3.67 3.67
4.17 3.67 3.33 3 2.67 2.33
2.5 2.33 2.33 2.33 2.33 2.39
*/
