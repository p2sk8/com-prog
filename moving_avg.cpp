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
