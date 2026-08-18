#include <iostream>
using namespace std;

int main() {
    int n; cin >> n;
    int m = n - 1;

    for (int i=0; i<n; i++) {
        for (int j=0; j<n*2-1; j++) {
            if (j == m-i || j == m+i || i == n-1) {
                cout << "*";
            } else if (j < m+i) {
                cout << ".";
            }
        }
        cout << "\n";
    }

    return 0;
}
