#include <iostream>
using namespace std;

bool flag[10];

int main() {
    string s;
    getline(cin, s);
    bool isNone = true;

    for (auto c : s) {
        int val = c - '0';
        if (val >= 0 && val < 10) {
            flag[c - '0'] = true;
        }
    }

    for (int i=0; i<10; i++) {
        if (flag[i] == false) {
            isNone = false;
            cout << i;
            bool isLast = true;

            for (int j=i+1; j<10; j++) {
                if (flag[j] == false) {
                    isLast = false;
                    break;
                }
            }

            if (isLast == false) {
                cout << ",";
            }
        }
    }

    if (isNone) {
        cout << "None";
    }

    cout << "\n";

    return 0;
}
