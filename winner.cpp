#include <iostream>
#include <set>
#include <unordered_set>
#include <sstream>
using namespace std;

int main() {
    unordered_set<string> winners;
    unordered_set<string> losers;
    set<string> never_lose;
    string s, winner, loser;

    while (getline(cin ,s)) {
        stringstream ss(s);
        ss >> winner;
        ss >> loser;
        winners.insert(winner);
        losers.insert(loser);
    }

    for (auto w : winners) {
        if (losers.count(w) == 0) {
            never_lose.insert(w);
        }
    }

    if (never_lose.empty()) {
        cout << "None\n";
        return 0;
    } 

    for (auto w : never_lose) {
        cout << w << " ";
    }
    cout << "\n";

    return 0;
}