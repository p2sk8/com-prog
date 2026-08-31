#include <iostream>
#include <iomanip>
#include <vector>
using namespace std;

int main() {
    vector<int> arr;
    vector<double> res;
    int n; cin >> n;

    for (int i=0; i<n; i++) {
        int x; cin >> x;
        arr.push_back(x);
        res.push_back(x);
    }

    for (int i=n-1; i>0; i--) {
        for (int j=0; j<n; j++) {
            if (j >= i) {
                res[j] = arr[i - 1] + 1 / res[j];
            }
        }
    }

    for (int i=0; i<n; i++) {
        cout << setprecision(10) << res[i] << "\n";
    }

    return 0;
}
