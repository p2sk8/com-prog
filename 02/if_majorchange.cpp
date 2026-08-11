#include <iostream>
#include <string>
using namespace std;

int main() {
    string s1, s1gpa, s1com, s1cal1, s1cal2;
    string s2, s2gpa, s2com, s2cal1, s2cal2;
    cin >> s1 >> s1gpa >> s1com >> s1cal1 >> s1cal2;
    cin >> s2 >> s2gpa >> s2com >> s2cal1 >> s2cal2;

    if (
        (s1com == "A" && s1cal1[0] <= 'C' && s1cal2[0] <= 'C') ||
        (s2com == "A" && s2cal1[0] <= 'C' && s2cal2[0] <= 'C')
    ) {
        if (s1com != s2com) {
            cout << ((s1com[0] < s2com[0]) ? s1 : s2);
        } else if (s1gpa != s2gpa) {
            cout << ((stod(s1gpa) > stod(s2gpa)) ? s1 : s2);
        } else if (s1cal1 != s2cal1) {
            cout << ((s1cal1[0] < s2cal1[0]) ? s1 : s2);
        } else if (s1cal1 != s2cal1) {
            cout << ((s1cal2[0] < s2cal2[0]) ? s1 : s2);
        } else {
            cout << "Both\n";
        }
    } else {
        cout << "None\n";
    }

    return 0;
}
