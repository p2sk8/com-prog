#include <iostream>
#include <vector>
#include <utility>
#include <sstream>
using namespace std;

int main() {
    vector<pair<string, string>> students;

    string id, grade;
    while (1) {
        cin >> id;
        if (id == "q") break;
        cin >> grade;
        students.push_back({ id, grade });
    }

    string s;
    cin.ignore();
    getline(cin, s);
    stringstream ss(s);
    while (ss >> id) {
        for (auto &[i, g] : students) {
            if (id == i) {
                if (g == "B+") g = "A";
                else if (g == "B") g = "B+";
                else if (g == "C+") g = "B";
                else if (g == "C") g = "C+";
                else if (g == "D+") g = "C";
                else if (g == "D") g = "D+";
                else if (g == "F") g = "D";
            }
        }
    }

    for (auto [i, g] : students) {
        cout << i << " ";
        cout << g << "\n";
    }

    return 0;
}