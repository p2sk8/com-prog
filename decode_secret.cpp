#include <iostream>
using namespace std;

int main() {
    string s;
    while (getline(cin, s)) {
        string t = "";
        char d = s[s.size() - 1];

        int n = 0;
        for (int i=0; i<s.size()-1; i++) {
            if (s[i] == d) {
                if (n % 2 == 0) {
                    // cout << s[i] << "\n";
                    for (int j=i+1; j<s.size()-1; j++) {
                        if (s[j] == d) {
                            // cout << i << " "  << s[i] << " ";
                            // cout << j << " "  << s[j] << "\n";
                            t += s.substr(i + 1, j - (i + 1));
                            break;
                        }
                    }
                }
                n++;
            }
        }

        cout << t << "\n";
    }
    return 0;
}