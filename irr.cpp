#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main() {
    int n; cin >> n;
    string s;
    cin.ignore();
    getline(cin, s);

    double L = -1 + 1e-8;
    double U = 1;
    double irr;

    while (1) {
        double k = 0;
        string t = "";
        double y = 0;
        irr = L + (U - L) / 2;

        for (int i=0; i<s.size(); i++) {
            t += s[i];
            if (s[i] == ' ' || i == s.size() - 1) {
                double c = stod(t);
                k += c / pow(1 + irr, y);
                t = "";
                y++;
            }
        }

        if (abs(k) <= 1e-8) {
            break;
        }

        if (k < 0) {
            U = irr;
        } else if (k > 0) {
            L = irr;
        }
    }

    cout << setprecision(8) << irr << endl;

    return 0;
}