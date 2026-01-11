#include<iostream>
using namespace std;

int main(){
    //    // //HOLLOW RECTANGLE

   for(int row=0; row<rowCount; row=row+1){
     //first row or last row --> print 5*
     if(row == 0 || row == rowCount-1){
       for(int col=0; col<colCount; col++){
         cout << "*  ";
       }
     }
     else {
       // remaining middle rows
       //first star
       cout << "*  ";
       //spaces
       for(int i=0; i<colCount-2; i=i+1){
         cout << "   ";       
       }
       //last star
       cout << "* ";
     }
     cout << endl;
   }

}