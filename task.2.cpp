#include <iostream>
#include <vector>
using namespace std;

int calls = 0;

// Recursive function to find maximum element
int findMax(const vector<int>& arr, int n) {
    calls++;

    // Base case
    if (n == 1) {
        return arr[0];
    }

    // Recursive call
    int maxOfRest = findMax(arr, n - 1);

    if (arr[n - 1] > maxOfRest) {
        return arr[n - 1];
    }

    return maxOfRest;
}

int main() {
    int n;

    cout << "Enter array size: ";
    cin >> n;

    if (n <= 0) {
        cout << "Invalid array size!" << endl;
        return 0;
    }

    vector<int> arr(n);

    cout << "Enter array elements: ";

    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    calls = 0;

    int result = findMax(arr, n);

    cout << "Maximum element: " << result << endl;
    cout << "Function calls: " << calls << endl;

    return 0;
}
