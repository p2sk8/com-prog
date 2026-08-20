#include <iostream>
using namespace std;


bool isnumber(char c) {
    return c - '0' >= 0 && c - '0' < 10;
}

int main() {
    string s;

    while (getline(cin, s)) {
        bool hasUpper = false, hasLower = false, hasNum = false, hasSpecial = false;
        for (auto c:s) {
            if (isupper(c)) hasUpper = true;
            else if (islower(c)) hasLower = true;
            else if (isnumber(c)) hasNum = true;
            else hasSpecial = true;
        }
        if (s.size() >= 12 && hasUpper && hasLower && hasNum && hasSpecial) {
            cout << ">> strong\n";
        } else if (s.size() >= 8 && hasUpper && hasLower && hasNum) {
            cout << ">> weak\n";
        } else {
            cout << ">> invalid\n";
        }
    }

    return 0;
}
