#include <iostream>
#include <vector>
using namespace std;

string encrypt(string fake, string s) {
    string res = "";

    int n_alpha = 0;
    for (int i=0; n_alpha < s.size() * 4; i++) {
        res += fake.substr(i % fake.size(), 1);
        if (isalpha(fake[i % fake.size()])) n_alpha++;
    }

    vector<int> v;
    int j = 0;

    for (int i=0; i<s.size(); i++) {
        while (v.size() < 4) {
            if (isalpha(res[j])) {
                v.push_back(j);
            }
            j++;
        }

        int n;
        if (s[i] == '-') n = 10;
        else if (s[i] == ',') n = 11;
        else n = s[i] - '0';

        for (int k=0; k<4; k++) {
            char* c = &res[v[k]];
            if (n << k & 0b1000) {
                *c = tolower(*c);
            } else {
                *c = toupper(*c);
            }
        }

        v.clear();
    }

    return res;
}

string decrypt(string s) {
    string res = "";

    vector<int> v;
    int j = 0;

    while (j < s.size()) {
        while (v.size() < 4) {
            if (isalpha(s[j])) {
                v.push_back(j);
            }
            j++;
        }

        int n = 0;
        for (int k=0; k<4; k++) {
            char c = s[v[k]];
            if (islower(c)) {
                n += 0b1000 >> k;
            }
        }

        if (n == 11) res += ',';
        else if (n == 10) res += '-';
        else res += '0' + n;

        v.clear();
    }

    return res;
}

int main() {
    string fake;
    getline(cin, fake);

    string s;
    while (getline(cin, s)) {
        if (s[0] == 'E') cout << encrypt(fake, s.substr(2)) << "\n";
        else if (s[0] == 'D') cout << decrypt(s.substr(2)) << "\n";
    }

    return 0;
}

/* test
O
E 218-0000
D THe QUICk bROWn FoX JUMPS OVER THE LAZY
---
OOoOOOOooOOOoOoOOOOOOOOOOOOOOOOO
218-0000
===
Lotto_Winner_
E 34-20
E 19-50
E 27-125
E 54-100
E 968-50
---
LOttO_wINnEr_LOTtO_WINN
LOTto_WInnEr_LOtTo_WINN
LOtTO_winnEr_LOTTo_WInNEr_Lo
LoTtO_wINnEr_LOTTo_WINNER_LO
lOTtO_wiNnER_LoTtO_WiNnER_LO
===
this testcase doesn't use this line
D LOttO wINnEr LOTtO WINN
D LOTto WInnEr LOtTo WINN
D LOtTO winnEr LOTTo WInNEr Lo
D LoTtO wINnEr LOTTo WINNER LO
D lOTtO wiNnER LoTtO WiNnER LO
---
34-20
19-50
27-125
54-100
968-50
===
midterm-exam-
E 1,2,1,3,2
E 2,4,3,2,4
E 2,3,2,1,1
E 2,3,2,3,4
D MIDteRm-eXAm-MiDteRM-ExaM-miDTerm-ExaM-MiD
D MIdTeRm-eXaM-MiDteRM-exaM-miDTeRm-ExaM-mID
D MIdTeRm-eXAm-miDteRM-eXaM-miDTErm-ExaM-MId
D MIdTeRm-eXAm-miDteRM-eXaM-miDTerm-ExaM-mID
---
MIDteRm-eXAm-MiDteRM-ExaM-miDTerm-ExaM-MiD
MIdTeRm-eXaM-MiDteRM-exaM-miDTeRm-ExaM-mID
MIdTeRm-eXAm-miDteRM-eXaM-miDTErm-ExaM-MId
MIdTeRm-eXAm-miDteRM-eXaM-miDTerm-ExaM-mID
1,2,1,3,2
2,4,3,2,4
2,3,2,1,1
2,3,2,3,4
*/
