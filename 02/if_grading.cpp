#include <iostream>
using namespace std;

int main() {
    double score; cin >> score;

    if (score >= 80) {
        cout << "A\n";
    } else if (score >= 70) {
        cout << "B\n";
    } else if (score >= 60) {
        cout << "C\n";
    } else if (score >= 50) {
        cout << "D\n";
    } else {
        cout << "F\n";
    }

    return 0;
}
