#include <iostream>
using namespace std;

int main() {
    string a = "R1Y2G3N4B5P6K7";
    string end_seq = "YGNBPK";
    int n; cin >> n;
    cin.ignore();

    for (int i=0; i<n; i++) {
        string s;
        getline(cin, s);
        int score = 0;
        bool is_wrong_input = false;
        bool is_seq_started = false;

        if (
            s[0] != 'R'
            || (s.size() > 1 && s[2] == 'R')
        ) {
            is_wrong_input = true;
        }

        if (is_wrong_input == false) {
            score = s.size() > 1 ? a[a.find(s[2]) + 1]-'0'+1 : 1;
        }
        for (int j=2*2; j<s.size() && is_wrong_input == false; j+=2) {
            char cur = s[j];
            char prev = s[j-2];
            if (
                (prev == 'R' && cur != 'R')
                || (cur == 'R' && prev != 'R' && s[j-4] == 'R')
                || (cur == 'Y' && prev != 'R')
                || (cur == 'Y' && prev == 'R' && is_seq_started)
                || (cur == 'G' && prev == 'Y' && is_seq_started)
                || (cur == 'N' && prev == 'G' && is_seq_started)
                || (cur == 'B' && prev == 'N' && is_seq_started)
                || (cur == 'P' && prev == 'B' && is_seq_started)
                || (cur == 'K' && prev == 'P' && is_seq_started && j == s.size()-1)
            ) {
                if (cur == 'Y' && prev != 'R') 
                    is_seq_started = true;
                score += a[a.find(s[j]) + 1] - '0';
            } else {
                is_wrong_input = true;
                break;
            }

        }

        if (is_wrong_input) cout << "WRONG_INPUT\n";
        else cout << score << "\n";
    }

    return 0;
}