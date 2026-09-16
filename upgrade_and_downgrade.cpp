#include <iostream>
#include <vector>
#include <utility>
#include <sstream>
#include <algorithm>
using namespace std;

vector<pair<int, string>> students;

int to_point(string grade) {
    if (grade == "F") return 0;

    if (grade == "D") return 1;
    if (grade == "D+") return 2;

    if (grade == "C") return 3;
    if (grade == "C+") return 4;

    if (grade == "B") return 5;
    if (grade == "B+") return 6;

    if (grade == "A") return 7;
}

string to_grade(int point) {
    string grades[] = {"F", "D", "D+", "C", "C+", "B", "B+", "A"};
    return grades[min(max(point, 0), 7)];
}

int main() {
    int n; cin >> n;
    for (int i=0; i<n; i++) {
        string id; cin >> id;
        string grade; cin >> grade;
        students.push_back({ to_point(grade), id });
    }

    cin.ignore();
    string s;
    while (getline(cin, s)) {
        stringstream ss(s);
        string op;
        while (ss >> op) {
            for (auto &[point, id] : students) {
                if (id == op.substr(0, op.size() - 1)) {
                    if (op[op.size() - 1] == '+') 
                        point = min(7, point + 1);
                    else point = max(0, point - 1);
                }
            }
        }
    }

    sort(students.begin(), students.end(), [](
        const pair<int, string> &a,
        const pair<int, string> &b
    ) {
        return a.first > b.first;
    });

    for (auto [point, id] : students) {
        cout << id << " ";
        cout << to_grade(point) << "\n";
    }

    return 0;
}