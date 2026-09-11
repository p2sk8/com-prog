#include <iostream>
#include <vector>
using namespace std;

vector<string> split(string line, char delimiter) {
    vector<string> res;
    int i = 0;
    line.push_back(delimiter);

    for (int j=0; j<line.size(); j++) {
        if (line[j] == delimiter || j == line.size() - 1) {
            int n = j - i;
            if (n > 0) res.push_back(line.substr(i, n));
            i = j + 1;
        }
    }

    return res;
}

int main() {
    string s; getline(cin, s);
    vector<string> words = split(s, ' ');
    string a = words[0];
    string b = words[words.size() - 1];
    
    int i = 1;
    while (
        a[i] != 'a' 
        && a[i] != 'e'
        && a[i] != 'i'
        && a[i] != 'o'
        && a[i] != 'u'
    ) i++;

    int j = 1;
    while (
        b[j] != 'a' 
        && b[j] != 'e'
        && b[j] != 'i'
        && b[j] != 'o'
        && b[j] != 'u'
    ) j++;

    words[0] = a.substr(0, i) + b.substr(j);
    words[words.size() - 1] = b.substr(0, j) + a.substr(i);

    for (auto w : words) cout << w << " ";
    cout << "\n";

    return 0;
}