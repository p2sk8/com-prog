#include <iostream>
#include <unordered_map>
using namespace std;

int main() {
    unordered_map<string, string> nameToTel;
    unordered_map<string, string> telToName;
    int n; cin >> n;
    string name, surname, tel;

    for (int i=0; i<n; i++) {
        cin >> name >> surname >> tel;
        string fullName = name + " " + surname;
        nameToTel[fullName] = tel;
        telToName[tel] = fullName;
    }

    int m; cin >> m;
    string s;
    cin.ignore();
    for (int i=0; i<m; i++) {
        getline(cin, s);
        cout << s << " --> ";
        if (nameToTel.find(s) != nameToTel.end()) {
            cout << nameToTel[s] << "\n";
        } else if (telToName.find(s) != telToName.end()) {
            cout << telToName[s] << "\n";
        } else {
            cout << "Not found\n";
        }
    }

    return 0;
}