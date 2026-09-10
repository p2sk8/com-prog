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
    string line;
    getline(cin, line);
    string delim;
    getline(cin, delim);
    for (string e : split(line, delim[0])) {
        cout << '(' << e << ')';
    }
}
