#include <bits/stdc++.h>
using namespace std;

int r, c;
vector<vector<int>> grid;

string path = "";

void solve(int i, int j) {
    if (i+1 == r && j+1 == c) {
        cout << path << "\n";
        return;
    }
    if (i < 0 || j < 0 || i >= r || j >= c) {
        return;
    }
    if (grid[i][j] == 1) {
        return;
    }

    int temp = grid[i][j];
    grid[i][j] = 1;

    path += "A";
    solve(i, j + 1);
    path.pop_back();

    path += "B";
    solve(i + 1, j);
    path.pop_back();

    path += "C";
    solve(i - 1, j);
    path.pop_back();

    grid[i][j] = temp;
}

int main() {
    cin.tie(0)->sync_with_stdio(0);

    cin >> r >> c;
    grid = vector<vector<int>>(r, vector<int>(c));
    for (int i=0; i<r; i++) {
        for (int j=0; j<c; j++) {
            int x; cin >> x;
            grid[i][j] = x;
        }
    }

    solve(0, 0);

    cout << "DONE\n";

    return 0;
}
