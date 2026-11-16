#include <iostream>
#include <utility>
using namespace std;

template<typename T, typename T2>
T add(T a, T b) {
    return a + b;
}

class MyClass {
public:
    int x = 20;

    void printX(int x) {
        cout << this->x << "\n";
        cout << x << "\n";
    }
};

int main() {
    int a = 10, b = 20;
    cout << add(a, b) << "\n";


    long long c = 10, d = 20;
    cout << add(c, d) << "\n";

    MyClass x;
    x.printX(10);

    pair<int, int> p(10, 10);

    return 0;
}
