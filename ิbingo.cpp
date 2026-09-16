#include <iostream>
#include <sstream>
#include <vector>
#define FOR(n, m) \
    for (int i = 0; i < n; i++) \
        for (int j = 0; j < m; j++)
using namespace std;

string bingo[5][5];
int call_cnt = 0;

string get_col(int j) {
    if (j == 0) return "B";
    if (j == 1) return "I";
    if (j == 2) return "N";
    if (j == 3) return "G";
    if (j == 4) return "O";
}

void setup() {
    string s;
    FOR(6, 5) {
        cin >> s;
        if (i > 0) {
            if (!(i-1 == 2 && j == 2)) 
                s = get_col(j) + s;
            bingo[i - 1][j] = s;
        }
    }
}

bool is_called(int i, int j) {
    if (bingo[i][j][0] == '*') return true;
    return false;
}

bool is_bingo_row(int i) {
    for (int j=0; j<5; j++) {
        if (is_called(i, j) == false) return false;
    }
    return true;
}

bool is_bingo_col(int j) {
    for (int i=0; i<5; i++) {
        if (is_called(i, j) == false) return false;
    }
    return true;
}

bool is_bingo_down_diagonal() {
    for (int i=0; i<5; i++) {
        if (is_called(i, i) == false) return false;
    }
    return true;
}

bool is_bingo_up_diagonal() {
    for (int i=4; i>=0; i--) {
        if (is_called(i, 4 - i) == false) return false;
    }
    return true;
}

bool is_bingo() {
    for (int i=0; i<5; i++) {
        if (is_bingo_row(i) || is_bingo_col(i)) 
            return true;
    }
    return is_bingo_down_diagonal() || is_bingo_up_diagonal();
}

void print_cell(int i, int j, bool flag) {
    if (i == 2 && j == 2) return;
    for (int k=0; k<bingo[i][j].size(); k++) {
        if (bingo[i][j][k] == '*') continue;
        cout << bingo[i][j][k];
    }
    if (flag) cout << ", ";
}

void print_row(int i) {
    for (int j=0; j<5; j++) {
        print_cell(i, j, j != 4);
    } cout << "\n";
}

void print_col(int j) {
    for (int i=0; i<5; i++) {
        print_cell(i, j, i != 4);
    } cout << "\n";
}

void print_down_diagonal() {
    for (int i=0; i<5; i++) {
        print_cell(i, i, i != 4);
    } cout << "\n";
}

void print_up_diagonal() {
    for (int i=4; i>=0; i--) {
        print_cell(i, 4 - i, i != 0);
    } cout << "\n";
}

void print() {
    for (int i=0; i<5; i++) {
        for (int j=0; j<5; j++) {
            cout << bingo[i][j] << " ";
        } cout << "\n";
    }
}

void play() {
    cin.ignore();
    string s;
    string call;

    while (is_bingo() == false) {
        getline(cin, s);
        stringstream ss(s);
        while (ss >> call) {
            call_cnt++;

            FOR(5, 5) {
                if (bingo[i][j] == call) {
                    bingo[i][j] = "*" + bingo[i][j];
                }
            }

            if (is_bingo()) break;
        }
    }
}

void show_result() {
    cout << call_cnt << "\n";

    for (int i=0; i<5; i++) {
        if (is_bingo_row(i)) print_row(i);
    } 

    for (int j=0; j<5; j++) {
        if (is_bingo_col(j)) print_col(j);
    } 

    if (is_bingo_down_diagonal()) 
        print_down_diagonal();

    if (is_bingo_up_diagonal()) 
        print_up_diagonal();
}

int main() {
    setup();
    play();
    show_result();

    return 0;
}