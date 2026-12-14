#include <iostream>
using namespace std;

long long calls = 0;

long long G(int n, long long p, long long q) {
    calls++;

    if (n == 0)
        return p;

    if (n == 1)
        return q;

    return G(n - 1, p, q) + G(n - 2, p, q);
}

int main() {
    calls = 0;
    cout << "G(20), p=0, q=1: "
         << G(20, 0, 1) << endl;
    cout << "Calls: " << calls << endl;

    calls = 0;
    cout << "G(20), p=2, q=5: "
         << G(20, 2, 5) << endl;
    cout << "Calls: " << calls << endl;

    return 0;
}
