#include <iostream>
using namespace std;

int main() {
    string a = "";
    string b = "";

    getline(cin, a);
    getline(cin, b);

    if (a.size() != b.size()) {
        cout << "Incomplete answer\n";
        return 0;
    }

    int cnt = 0;
    for(int i=0; i<a.size(); i++) {
        if (a[i] == b[i]) cnt++;
    }
    cout << cnt << "\n";

    return 0;
}
