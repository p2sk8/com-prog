#include <iostream>
#include <sstream>
#include <vector>
using namespace std;

int get_value(string s) {
    if (s == "neung" || s == "et") return 1;
    else if (s == "song" || s == "yi") return 2;
    else if (s == "sam") return 3;
    else if (s == "si") return 4;
    else if (s == "ha") return 5;
    else if (s == "hok") return 6;
    else if (s == "chet") return 7;
    else if (s == "paet") return 8;
    else if (s == "kao") return 9;
    else if (s == "sip") return 10;
    else if (s == "roi") return 100;
    else if (s == "phan") return 1e3;
    else if (s == "muen") return 1e4;
    else if (s == "saen") return 1e5;
    else if (s == "lan") return 1e6;
    return 0;
}

int main() {
    string s;
    while (1) {
        getline(cin, s);
        if (s == "q") break;
        stringstream ss(s);
        vector<int> numbers;

        while (ss >> s) {
            numbers.push_back(get_value(s));
        }

        int x = 0;
        int d = 0;
        for (int i=0; i<numbers.size(); i++) {
            if (d == 0 && numbers[i] == 10) {
                x += 10;
            } else if (numbers[i] % 10 == 0) {
                x += d * numbers[i];
                d = 0;
            } else {
                d = numbers[i];
            }
        }
        if (d > 0) x += d;

        cout << x << "\n";
    }

    return 0;
}
/* test
soon
neung
song
sam
q
---
0
1
2
3
===
sip et
yi sip et
neung roi neung
neung lan neung phan neung
q
---
11
21
101
1001001
===
kao lan paet saen chet muen hok phan ha roi si sip sam
q
---
9876543
===
sip
sip et
sip song
sip sam
sip si
yi sip
yi sip et
yi sip song
yi sip ha
yi sip hok
yi sip kao
sam sip et
sam sip paet
sam sip kao
hok sip paet
chet sip chet
kao sip hok
q
---
10
11
12
13
14
20
21
22
25
26
29
31
38
39
68
77
96
===
neung roi neung
neung roi sip song
neung roi yi sip kao
song phan sam roi sam sip paet
sam phan si
si phan ha roi hok sip chet
ha phan sip kao
q
---
101
112
129
2338
3004
4567
5019
===
hok phan neung roi
kao phan sip
paet muen sip
kao muen yi sip
ha muen song roi
neung muen song phan
si saen sip
hok lan si saen
chet lan hok muen
q
---
6100
9010
80010
90020
50200
12000
400010
6400000
7060000
===
hok sip
neung roi
song phan
chet muen
si saen
chet lan
q
---
60
100
2000
70000
400000
7000000
*/
