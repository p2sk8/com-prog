#include <iostream>
using namespace std;

int main() {
    string target, s;
    getline(cin, target);
    getline(cin, s);
    s = ' ' + s + ' ';
    for (int i=0; i<s.size(); i++) {
        if (s[i] != ' ' && isalpha(s[i]) == false) {
            s[i] = ' ';
        }
    }

    int cnt = 0;
    int i = 0;

    for (int j=0; j<s.size(); j++) {
        if (s[j] == ' ') {
            string word = s.substr(i+1, j-i-1);

            if (word == target) {
                cnt++;
            }

            i = j;
        }
    }


    cout << cnt << "\n";

    return 0;
}
