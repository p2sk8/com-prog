#include <iostream>
#include <cmath>
using namespace std;

int main() {
    double xe, ye, re, rp, xm, ym;
    cin >> xe >> ye;
    cin >> re >> rp;
    cin >> xm >> ym;
    
    double x_diff = xm - xe;
    double y_diff = ym - ye; 
    double d = sqrt(pow(x_diff, 2) + pow(y_diff, 2));
    double x_dir = x_diff / d;
    double y_dir = y_diff / d; 
    double xp = xe + x_dir * (re - rp);
    double yp = ye + y_dir * (re - rp);

    cout << round(xp) << " ";
    cout << round(yp) << "\n";

    return 0;
}