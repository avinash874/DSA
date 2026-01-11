#include<iostream>
using namespace std;

// int getMax(int arr[][3],int rows, int cols){
//     int maxi = INT_MIN;
//     for(int i=0; i<rows; i++){
//         for(int j=0; j<cols; j++){
//             if(arr[i][j]> maxi){
//                 maxi = arr[i][j];
//             }
//         }
//     }
//     return maxi;
// }

// int getMin(int arr[][3],int rows, int cols){
//     int mini = INT_MAX;
//     for(int i=0; i<rows; i++){
//         for(int j=0; j<cols; j++){
//             if(arr[i][j]< mini){
//                 mini = arr[i][j];
//             }
//         }
//     }
//     return mini;
// }

void transpose(int arr[][3], int r, int c, int transposeArr[][3]){
    for(int i=0; i<r; i++){
        for(int j=0; j<c; j++){
            // swap(arr[i][j], arr[j][i]);
            transposeArr[j][i] = arr[i][j];
        }
    }
}

void printArray(int arr[][3], int r, int c){
    for(int i=0; i<r; i++){
        for(int j=0; j<c; j++){
            cout << arr[i][j] << " ";
        }
        cout << endl;
    }
}


int main(){ 

    int arr[3][3];
  int rows = 3;
  int cols = 3;

  // input

for(int i=0; i<rows; i++){
    for(int j=0; j<cols; j++){
      cin >> arr[j][i];
    }
  }

//   cout << "printing col wise" << endl;
//   for(int i=0; i<rows; i++){
//     for(int j=0; j<cols; j++){
//       cout << arr[i][j] << " ";
//     }
//     cout << endl;
//   }

//     cout << "Max Number: " << getMax(arr, rows, cols) << endl;
//     cout << "Mini Number: " << getMin(arr, rows, cols);
      
      cout << "Printing Array " << endl;
      printArray(arr, rows, cols);
      cout << "starting Transpose" << endl;
      int transposeArr[3][3];
      transpose(arr, rows, cols, transposeArr);
      cout << "Printing array again " << endl;
      printArray(transposeArr, rows, cols);

      return 0;

}