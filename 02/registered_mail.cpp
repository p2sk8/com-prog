#include <iostream>
using namespace std;

int main() {
    int weight;
    cin >> weight;

    if (weight <= 100) {
        cout << 18 << "\n";
    } else if (weight <= 250) {
        cout << 22 << "\n";
    } else if (weight <= 500) {
        cout << 28 << "\n";
    } else if (weight <= 1000) {
        cout << 38 << "\n";
    } else if (weight <= 2000) {
        cout << 58 << "\n";
    } else {
        cout << "Reject\n";
    }

    return 0;
}
