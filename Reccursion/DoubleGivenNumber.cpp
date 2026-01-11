#include<iostream>
using namespace std;

void DoubleNumber(int arr[], int size, int index) {
    if(index >= size) {
        return;
    }
    arr[index] = 2 * arr[index];

    DoubleNumber(arr, size, index + 1);
}

int main() {
    int arr[] = {10, 20, 30, 40, 50};  // Fixed array elements
    int size = 5;  // Fixed the type for 'size'
    int index = 0;

    // Call the function to double the numbers in the array
    DoubleNumber(arr, size, index);

    // Loop to print the modified array
    cout << "Array before doubling: " << " " << endl;
    cout << "Array after doubling: ";
    for(int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    return 0;
}
