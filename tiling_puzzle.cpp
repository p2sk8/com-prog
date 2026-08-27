#include <iostream>
using namespace std;

int arr[100];
int arr2[100];

int main() {
    int n; cin >> n; 
    int zeroRow = -1, inversions = 0;

    for (int i=0; i<n*n; i++) {
        cin >> arr[i];

        if (arr[i] == 0) {
            zeroRow = i / n;
        }
    }

    int k = 0; 
    for (int i=0; i<n*n; i++) {
        if (arr[i] != 0) {
            arr2[k] = arr[i];
            k++;
        }
    }

    for (int i=0; i<n*n-1; i++) {
        for (int j=i+1; j<n*n-1; j++) {
            if (arr2[j] < arr2[i]) inversions++;
        }
    } 

    if (
        ((n % 2) && (inversions % 2 == 0))
        || ((n % 2 == 0) && (inversions % 2 != zeroRow % 2))
    ) {
        cout << "YES\n";
    } else {
        cout << "NO\n";
    }

    return 0;
}