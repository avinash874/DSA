#include<iostream>
using namespace std;
// (linear search logic)
bool findKey(int arr[][3], int rows, int cols, int key){
    for(int i=0; i<rows; i++){
        for(int j=0; j<cols; j++){
            if(arr[i][j] == key)
            return true;
        }
    }
    // value is not present
    return false;
}




void printColsWiseSum(int arr[][3], int rows, int cols){
    // row sum -> row-wise traversal
    cout  << "printing cols-wise sum" << endl;
    for(int i=0; i<rows; i++){
        int sum = 0;
        for(int j=0; j<cols; j++){
            sum = sum + arr[j][i];
        }
        cout << sum << endl;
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

  cout << "printing col wise" << endl;
  for(int i=0; i<rows; i++){
    for(int j=0; j<cols; j++){
      cout << arr[i][j] << " ";
    }
    cout << endl;
  }

  printColsWiseSum(arr, rows, cols);
     
     int key = 4;
     if(findKey(arr,3,3,key)){
        cout << " True " <<  endl;
     }
     else{
        cout << " false " <<  endl;
     }

}