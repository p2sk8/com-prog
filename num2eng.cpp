#include <iostream>
using namespace std;

string digit[] = {
    "zero", "one", "two", "three", "four",
    "five", "six", "seven", "eight", "nine"
};

string digit1x[] = {
    "ten", "eleven", "twelve", "thirteen", "fourteen",
    "fifteen", "sixteen", "seventeen", "eighteen", "nineteen"
};

string digit10[] = {
    "", "ten", "twenty", "thirty", "forty",
    "fifty", "sixty", "seventy", "eighty", "ninety"
};

void hundred(int num) {
    if (num >= 100) {
        cout << digit[num / 100] << " hundred ";
        num %= 100;
    }

    if (num >= 20) {
        cout << digit10[num / 10] << " ";
        num %= 10;
    }

    if (num >= 10) {
        cout << digit1x[num % 10] << " ";
        return;
    }

    if (num > 0)
        cout << digit[num] << " ";
}

int main() {
    cin.tie(0)->sync_with_stdio(0);

    long long num;
    cin >> num;

    if (num >= 1000000000000LL) {
        hundred(num / 1000000000000LL);
        num %= 1000000000000LL;
        cout << "trillion ";
    }

    if (num >= 1000000000LL) {
        hundred(num / 1000000000LL);
        num %= 1000000000LL;
        cout << "billion ";
    }

    if (num >= 1000000LL) {
        hundred(num / 1000000LL);
        num %= 1000000LL;
        cout << "million ";
    }

    if (num >= 1000) {
        hundred(num / 1000);
        num %= 1000;
        cout << "thousand ";
    }

    if (num > 0)
        hundred(num);
    
    if (num == 0)
        cout << digit[0] << "\n";

    cout << "\n";

    return 0;
}