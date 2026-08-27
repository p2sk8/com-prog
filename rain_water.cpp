#include <iostream>
using namespace std;

int arr[1000];

int main() {
    int n; cin >> n;
    for (int i=0; i<n; i++) {
        cin >> arr[i];
    }

    int left = 0, right = n - 1;
    int maxLeft = arr[left], maxRight = arr[right];
    int res = 0;

    while (left < right) {
        if (maxLeft < maxRight) {
            left++;
            maxLeft = max(maxLeft, arr[left]);
            res += maxLeft - arr[left];
        } else {
            right--;
            maxRight = max(maxRight, arr[right]);
            res += maxRight - arr[right];
        }
    }

    cout << res << "\n";

    return 0;
}