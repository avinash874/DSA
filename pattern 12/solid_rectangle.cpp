#include<iostream>
using namespace std;

int main(){
    // //    PRINTING SOLID RECTANGLE
   int n;
   cin>>n;
    // outer loop - row observe
   for(int row=0; row<3; row=row+1){
     // inner loop - col observe
     for(int col=0; col<5; col=col+1){
       cout << "*  ";
     }
     cout << endl;
   }
// reverse of above code row in col and col in row

   for(int col=0; col<5; col=col+1){
      // inner loop - col observe
      for(int row=0; row<3; row=row+1){
        cout << "*  ";
      }
      cout << endl;
    }
    
}