#include <iostream>
#include <algorithm>
using namespace std;

int arr[10000];

void reverse(int arr[], int n) {
    for (int i=0; i<n/2; i++) {
        swap(arr[i], arr[n-i-1]);
    }
}

int findMaxPos(int arr[], int n) {
    int maxPos = 0;
    for (int i = 0; i < n; i++) {
        if (arr[i] > arr[maxPos]) {
            maxPos = i;
        }
    }
    return maxPos;
}

void print(int arr[], int n) {
    for (int i=0; i<n; i++) {
        cout << arr[i] << " ";
    } cout << "\n";
}

int main() {
    int n; cin >> n;
    for (int i=0; i<n; i++) {
        cin >> arr[i];
    }

    int m = n;

    print(arr, n);

    while (m > 0) {
        int maxPos = findMaxPos(arr, m);

        if (maxPos != 0 && maxPos != m - 1) {
            reverse(arr, maxPos + 1);
            print(arr, n);
        }
        
        if (maxPos != m - 1) {
            reverse(arr, m);
            print(arr, n);
        } 

        m--;
    }
 
    return 0;
}