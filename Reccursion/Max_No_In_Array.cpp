#include<iostream>
#include<climits>  // For INT_MIN
using namespace std;

void findMax(int arr[], int size, int index, int &maxi) {
    if(index >= size) {
        return;
    }
    maxi = max(maxi, arr[index]);  // Fixed missing semicolon

    findMax(arr, size, index + 1, maxi);
}

int main() {
    int arr[] = {10, 20, 30, 40, 50};
    int size = 5;
    int index = 0;

    int maxi = INT_MIN;  // Initialize maxi to the minimum possible integer
    findMax(arr, size, index, maxi);  // Fixed typo in function call
    cout << "Maximum number in Array: " << maxi << endl;
    return 0;
}
 