#include <iostream>
using namespace std;

int main() {
  // declartion 
  // int arr[3][3];
  
 // initialize
  int brr[3][3] = {{1, 2, 3}, {4, 5, 6}, {7, 8, 9}};

  // cout << brr[2][1] << endl;

  // row-wise print
  // outer loop
  for(int i=0; i<3; i++){
    // for every row, we need to print value in each column
    for(int j=0; j<3; j++){
      cout << brr[i][j] <<  " ";
    }
    cout << endl;
  }
  cout << "column wise printing" << endl << endl;

  for(int i=0; i<3; i++){
    // for every row, we need to print value in each column
    for(int j=0; j<3; j++){
      cout << brr[j][i] <<  " ";
    }
    cout << endl;
  }


  ///////////////////

  int arr[3][3];
  int rows = 3;
  int col = 3;

  // input

  //row wise input
  
  for(int i=0; i<rows; i++){
    for(int j=0; j<col; j++){
      cin >> arr[i][j];
    }
  }

  cout << "printing row wise" << endl;
  for(int i=0; i<rows; i++){
    for(int j=0; j<col; j++){
      cout << arr[i][j] << " ";
    }
    cout << endl;
  }

  // column wise input

  for(int i=0; i<rows; i++){
    for(int j=0; j<col; j++){
      cin >> arr[j][i];
    }
  }

  cout << "printing col wise" << endl;
  for(int i=0; i<rows; i++){
    for(int j=0; j<col; j++){
      cout << arr[i][j] << " ";
    }
    cout << endl;
  }
  
  
}