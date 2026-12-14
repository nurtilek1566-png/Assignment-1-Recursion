#include <iostream>
#include <string>
using namespace std;

int calls = 0;
int total = 0;

void generate(int n, int open, int close,
              string current) {
    calls++;

    // Base case
    if (open == n && close == n) {
        cout << current << endl;
        total++;
        return;
    }

    // Add opening bracket
    if (open < n) {
        generate(n, open + 1, close,
                 current + "(");
    }

    // Add closing bracket
    if (close < open) {
        generate(n, open, close + 1,
                 current + ")");
    }
}

int main() {
    int n;

    cout << "Enter number of bracket pairs: ";
    cin >> n;

    if (n < 0 || n > 10) {
        cout << "Invalid input!" << endl;
        return 0;
    }

    generate(n, 0, 0, "");

    cout << "Total balanced strings: "
         << total << endl;

    cout << "Function calls: "
         << calls << endl;

    return 0;
}
