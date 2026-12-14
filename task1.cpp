#include <iostream>
using namespace std;

int calls = 0;

// Recursive function to calculate sum of digits
long long sumDigits(long long n, int b) {
    calls++;

    if (n == 0) {
        return 0;
    }

    return (n % b) + sumDigits(n / b, b);
}

int main() {
    long long n;
    int b;

    cout << "Enter number and base: ";
    cin >> n >> b;

    if (n < 0 || b < 2) {
        cout << "Invalid input!" << endl;
        return 0;
    }

    // Calculate sum for entered number
    calls = 0;
    cout << "Result: " << sumDigits(n, b) << endl;
    cout << "Function calls: " << calls << endl;

    // Personal parameter x = 106
    long long x = 106;

    // Base 10
    calls = 0;
    cout << "\nPersonal x = " << x << endl;
    cout << "Base 10 result: " << sumDigits(x, 10) << endl;
    cout << "Calls: " << calls << endl;

    // Base 2
    calls = 0;
    cout << "Base 2 result: " << sumDigits(x, 2) << endl;
    cout << "Calls: " << calls << endl;

    return 0;
}
