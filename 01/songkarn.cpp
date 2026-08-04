#include <iostream>
using namespace std;

int main() {
    int year;
    cin >> year;

    int y = (year - 543) % 100;
    y = (y + y/4 + 11) % 7;

    cout << y << "\n";

    return 0;
}
