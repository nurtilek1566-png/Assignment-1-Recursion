#include <iostream>
using namespace std;

int moves = 0;
int calls = 0;

void hanoi(int n, char from, char to, char aux) {
    calls++;

    if (n == 0)
        return;

    hanoi(n - 1, from, aux, to);

    cout << "Disk " << n << ": "
         << from << " -> " << to << endl;

    moves++;

    hanoi(n - 1, aux, to, from);
}

int main() {
    int n;

    cout << "Enter number of disks: ";
    cin >> n;

    if (n < 1 || n > 20) {
        cout << "Invalid input!" << endl;
        return 0;
    }

    hanoi(n, 'A', 'C', 'B');

    cout << "Total moves: " << moves << endl;
    cout << "Function calls: " << calls << endl;

    return 0;
}
