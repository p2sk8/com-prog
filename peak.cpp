#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> arr;
    int n; cin >> n;
    int res = 0;

    for (int i=0; i<n; i++) {
        int x; cin >> x;
        arr.push_back(x);
    }

    for (int i=1; i<n-1; i++) {
        if (arr[i] > arr[i - 1] && arr[i] > arr[i + 1]) {
            res++;
        }
    }

    cout << res << "\n";

    return 0;
}
