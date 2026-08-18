#include <iostream>
using namespace std;

int main() {
    string s;

    while (getline(cin, s)) {
        bool hasUpper, hasLower, hasNum, hasSpecial;
        for (auto c:s) {
            if (isupper(c)) hasUpper = true;
            else if (islower(c)) hasLower = true;
            else if (isnumber(c)) hasNum = true;
            else hasSpecial = true;
        }
    }

    return 0;
}
