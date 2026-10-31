#include <iostream>
#include <utility>
#define FORS(N, M) \
    for (int i=0; i<N; i++) \
        for (int j=00; j<M; j++)
using namespace std;

int main() {
    FORS(10, 10) {
        cout << i << " " << j << "\n";
    }


    return 0;
}
