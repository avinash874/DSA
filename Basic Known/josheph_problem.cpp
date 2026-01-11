#include <iostream>
using namespace std;

// Recursive function to solve Josephus problem
int josephus(int n, int k) {
    if (n == 1) {
        return 0;  // Base case: the last person standing is at index 0
    } else {
        // Recursive step: adjust the index after eliminating the k-th person
        return (josephus(n - 1, k) + k) % n;
    }
}

int main() {
    int n, k;
    cout << "Enter the number of people (n): " << endl;
    cin >> n;
    cout << "Enter the step rate (k): ";
    cin >> k;

    // Josephus position is 1-based, so we add 1 to the result.
    cout << "The last person standing is at position: " << josephus(n, k) + 1 << endl;

    return 0;
}
