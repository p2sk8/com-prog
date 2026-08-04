#include <iostream>
using namespace std;

int main() {
    string email;
    cin >> email;

    int a = email.find('@');
    int b = email.find('.');
    string domain = email.substr(a + 1, b - a - 1);
    cout << domain << "\n";

    return 0;
}
