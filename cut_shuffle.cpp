#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    vector<string> arr;
    int n; cin >> n;
    for (int i=0; i<n; i++) {
        string c;
        cin >> c;
        arr.push_back(c);
    }
    string s;
    cin.ignore();
    getline(cin, s);

    for (auto c : s) {
        if (c == 'C') {
            for (int i=0; i<n/2; i++) {
                swap(arr[i], arr[n/2+i]);
            }
        } else if (c == 'S') {
            vector<string> newArr;
            for (int i=0; i<n/2; i++) {
                newArr.push_back(arr[i]);
                newArr.push_back(arr[n/2+i]);
            }
            arr = newArr;
        }
    }

    for (auto c : arr) {
        cout << c << " ";
    } cout << "\n";

    return 0;
}
