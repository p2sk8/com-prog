#include <iostream>
#include <map>
using namespace std;

int main() {
    map<string, string> nameToNickname;
    map<string, string> nicknameToName;
    int n; cin >> n;
    string s, name, nickname;

    for (int i=0; i<n; i++) {
        cin >> name >> nickname;
        nameToNickname[name] = nickname;
        nicknameToName[nickname] = name;
    }

    cin >> n;
    for (int i=0; i<n; i++) {
        cin >> s;
        if (nameToNickname.count(s)) {
            cout << nameToNickname[s] << "\n";
        } else if (nicknameToName.count(s)) {
            cout << nicknameToName[s] << "\n";
        } else {
            cout << "Not found\n";
        }
    }
 
    return 0;
}