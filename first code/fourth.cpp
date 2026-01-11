#include <iostream>
#include <vector>
using namespace std;

bool isPalindromic(const vector<int>& arr) {
    int left = 0;
    int right = arr.size() - 1;

    // Iterate from both ends towards the middle
    while (left < right) {
        // If elements at current positions don't match, array is not palindromic
        if (arr[left] != arr[right]) {
            return false;
        }
        left++;
        right--;
    }
    // If all elements match, array is palindromic
    return true;
}

int main() {
    // Example array
    vector<int> arr = {1, 2, 3, 2, 1};

    // Check if the array is palindromic
    if (isPalindromic(arr)) {
        cout << "The array is palindromic." << endl;
    } else {
        cout << "The array is not palindromic." << endl;
    }

    return 0;
}



