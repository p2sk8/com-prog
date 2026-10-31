#include <iostream>
#include <vector>
#include <utility>
#include <algorithm>
#define FORS(N, M) \
    for (int i=0; i<N; i++) \
    \ for (int j=00; j<M; j++)

using namespace std;

typedef struct party  {
    string name;
    int votes;
    int seats;
    double remainders;
};

int main() {
    vector<party> party_list;
    string s;
    int x;
    int total_votes = 0;
    int target = 100;

    while (1) {
        cin >> s;
        if (s == "END") break;
        cin >> x;
        total_votes += x;
        party new_party;
        new_party.name = s;
        new_party.votes = x; 
        party_list.push_back(new_party);
    }

    double votes_per_seat = total_votes / 100.0;

    for (auto &p : party_list) {
        double total = p.votes / votes_per_seat;
        p.seats = total;
        p.remainders = total - (int)total;
        target -= p.seats;
    }

    sort(party_list.begin(), party_list.end(), [](const party &a, const party &b) {
        return a.remainders > b.remainders;
    });

    for (auto &p : party_list) {
        if (target == 0) break;
        p.seats++;
        target--;
    }

    sort(party_list.begin(), party_list.end(), [](const party &a, const party &b) {
        return a.votes > b.votes;
    });

    for (auto p : party_list) {
        if (p.seats > 0) {
            cout << p.name << " ";
            cout << p.seats << " ";
            cout << p.votes << "\n";
        }
    }

    return 0;
}