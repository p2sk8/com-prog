#include <iostream>
#define MAX 1024
using namespace std;

int arr[MAX];
int temp[MAX*2];

int solve(int arr[], int n) {
    int N = n / 2;
    int res = arr[0];
    int sum = arr[0];
    int start = 0;

    // for (int i=0; i<N; i++) {
    //     cout << arr[i] << " ";
    // } cout << "\n";

    for (int i=1; i<n; i++) {
        if (arr[(i-1)%N] > arr[i%N] || i%N == start) {
            start = i%N;
            sum = 0;
        }
        sum += arr[i%N];
        res = max(res, sum);
    }

    return res;
}

int main() {
    int n; cin >> n;
    for (int i=0; i<n; i++) cin >> arr[i];
    int res = 0;

    for (int i=-1; i<n; i++) {
        int cur = 0;
        for (int j=0; j<n; j++) {
            if (j%n == i) continue;
            temp[cur] = arr[j%n];
            cur++;
        }
        for (int j=0; j<n; j++) {
            if (j%n == i) continue;
            temp[cur] = arr[j%n];
            cur++;
        }
        res = max(res, solve(temp, cur));
    }

    cout << res << "\n";

    return 0;
}
