#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int bd, bm, by;
    int d, m , y;
    cin >> bd >> bm >> by;
    cin >> d >> m >> y;
    by -= 543;
    y -= 543;

    int t = (y - by - 1) * 365;

    if (by % 400 == 0 || (by % 4 == 0 && by % 100 != 0)) t += 366;
    else t += 365;

    if (bm > 1) t -= 31;
    if (bm > 2) {
        if (by % 400 == 0 || (by % 4 == 0 && by % 100 != 0)) {
            t -= 29;
        } else {
            t -= 28;
        }
    }
    if (bm > 3) t -= 31;
    if (bm > 4) t -= 30;
    if (bm > 5) t -= 31;
    if (bm > 6) t -= 30;
    if (bm > 7) t -= 31;
    if (bm > 8) t -= 31;
    if (bm > 9) t -= 30;
    if (bm > 10) t -= 31;
    if (bm > 11) t -= 30;
    t -= bd - 1;

    if (m > 1) t += 31;
    if (m > 2) {
        if (y % 400 == 0 || (y % 4 == 0 && y % 100 != 0)) {
            t += 29;
        } else {
            t += 28;
        }
    }
    if (m > 3) t += 31;
    if (m > 4) t += 30;
    if (m > 5) t += 31;
    if (m > 6) t += 30;
    if (m > 7) t += 31;
    if (m > 8) t += 31;
    if (m > 9) t += 30;
    if (m > 10) t += 31;
    if (m > 11) t += 30;
    t += d - 1;

    cout << t << " ";
    cout << round(sin(2*M_PI*t / 23) * 100) / 100 << " ";
    cout << round(sin(2*M_PI*t / 28) * 100) / 100 << " ";
    cout << round(sin(2*M_PI*t / 33) * 100) / 100 << "\n";

    return 0;
}
