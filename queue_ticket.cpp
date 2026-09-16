#include <iostream>
#include <vector>
#include <cmath>
using namespace std;

typedef struct qtime {
    int number;
    int start;
    int end;
};

int main() {
    vector<qtime> v;
    int n; cin >> n;
    int number;
    string s;

    int order_i = 0;
   
    for (int i=0; i<n; i++) {
        cin >> s;

        if (s == "reset") {
            cin >> number;
        } else if (s == "new") {
            int t; cin >> t;
            qtime new_qtime;
            new_qtime.number = number;
            new_qtime.start = t;
            new_qtime.end = -1;
            v.push_back(new_qtime);
            cout << ">> ticket ";
            cout << number << "\n";
            number++;
        } else if (s == "next") {
            cout << ">> call ";
            cout << v[order_i].number << "\n";
            order_i++;
        } else if (s == "order") {
            int t; cin >> t;
            v[order_i - 1].end = t;
            cout << ">> qtime ";
            cout << v[order_i - 1].number << " ";
            cout << v[order_i - 1].end - v[order_i - 1].start << "\n";
        } else if (s == "avg_qtime") {
            double sum = 0;
            int k = 0;
            for (auto q : v) {
                if (q.end == -1) continue;
                sum += q.end - q.start;
                k++;
            }
            double avg = sum / k;
            cout << ">> avg_qtime ";
            cout << round(avg * 100.0) / 100.0 << "\n";
        }
    }

    return 0;
}