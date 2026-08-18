#include <iostream>
#include <cmath>
using namespace std;

int main() {
    double sum = 0;
    int n = 0;
    double x; cin >> x;

    while (x > 0) {
        sum += x;
        n++;
        cin >> x;
    }

    if (sum == 0) {
        cout << "No Data\n";
    } else {
        cout << round(sum / n * 100) / 100 << "\n";
    }

    return 0;
}
