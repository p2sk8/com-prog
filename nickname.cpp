#include <iostream>
using namespace std;

string name[] = {
    "Robert",
    "William",
    "James",
    "John",
    "Margaret",
    "Edward",
    "Sarah",
    "Andrew",
    "Anthony",
    "Deborah",
};

string nickname[] = {
    "Dick",
    "Bill",
    "Jim",
    "Jack",
    "Peggy",
    "Ed",
    "Sally",
    "Andy",
    "Tony",
    "Debbie"
};

int main() {
    int n; cin >> n;
    cin.ignore();

    for (int i=0; i<n; i++) {
        string s;
        getline(cin, s);
        bool found = false;

        for (int j=0; j<10; j++) {
            if (s == name[j]) {
                cout << nickname[j] << "\n";
                found = true;
            }
            if (s == nickname[j]) {
                cout << name[j] << "\n";
                found = true;
            }
        }

        if (found == false) {
            cout << "Not found\n";
        }
    }

    return 0;
}
