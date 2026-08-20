#include <iostream>
using namespace std;

int getScore(int n) {
    int score = 0;
    int aCnt = 0;
    for (int i=0; i<n; i++) {
        string s; cin >> s;
        if (s == "A") {
            aCnt++;
        } else if (s == "10" || s == "J" || s == "Q" || s == "K") {
            score += 10;
        } else {
            score += s[0] - '0';
        }
    }

    int arr[] = {score, score, score, score};
    if (aCnt == 1) {
        arr[0] += 1;
        arr[1] += 11;
        arr[2] += 1;
        arr[3] += 11;
    } else if (aCnt == 2) {
        arr[0] += 1 + 1;
        arr[1] += 1 + 11;
        arr[2] += 11 + 1;
        arr[3] += 11 + 11;
    } else if (aCnt == 3) {
        arr[0] += 1 + 1 + 1;
        arr[1] += 1 + 1 + 11;
        arr[2] += 1 + 11 + 11;
        arr[3] += 11 + 11 + 11;
    }

    if (arr[0] > 21 && arr[1] > 21 && arr[2] > 21 && arr[3] > 21) {
        int _max = 0;
        for (int i=0; i<4; i++) {
            _max = max(_max, arr[i]);
        }
        return _max;
    }

    int _max = 0;
    for (int i=0; i<4; i++) {
        if (arr[i] <= 21) {
            _max = max(_max, arr[i]);
        }
    }
    return _max;
}

int main() {
    int n, m;
    cin >> n >> m;

    int a = getScore(n);
    int b = getScore(m);

    int A = a > 21 ? 0 : a;
    int B = b > 21 ? 0 : b;

    if (A > B) {
        cout << "A\n";
    } else if (A < B) {
        cout << "B\n";
    } else {
        cout << "Draw\n";
    }

    cout << a << " ";
    cout << b << "\n";

    return 0;
}
