#include <iostream>
using namespace std;

long long calls1 = 0;
long long calls2 = 0;

// First recursive function
long long powerSlow(long long a, int n, int m) {
    calls1++;

    if (n == 0)
        return 1 % m;

    return (a * powerSlow(a, n - 1, m)) % m;
}

// Second recursive function
long long powerFast(long long a, int n, int m) {
    calls2++;

    if (n == 0)
        return 1 % m;

    long long half = powerFast(a, n / 2, m);
    long long result = (half * half) % m;

    if (n % 2 == 1)
        result = (result * a) % m;

    return result;
}

int main() {
    int a, n, m;

    cout << "Enter a, n, m: ";
    cin >> a >> n >> m;

    if (n < 0 || m <= 0) {
        cout << "Invalid input!" << endl;
        return 0;
    }

    calls1 = 0;
    cout << "Slow result: "
         << powerSlow(a, n, m) << endl;
    cout << "Slow calls: " << calls1 << endl;

    calls2 = 0;
    cout << "Fast result: "
         << powerFast(a, n, m) << endl;
    cout << "Fast calls: " << calls2 << endl;

    cout << "\nPersonal parameter x = 106" << endl;

    calls1 = 0;
    cout << "3^106 mod 1000: "
         << powerSlow(3, 106, 1000) << endl;
    cout << "Slow calls: " << calls1 << endl;

    calls2 = 0;
    cout << "Fast result: "
         << powerFast(3, 106, 1000) << endl;
    cout << "Fast calls: " << calls2 << endl;

    return 0;
}
