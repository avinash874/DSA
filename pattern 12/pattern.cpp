#include <iostream>
using namespace std;

 int main() {
  // cout << "NamasteBharat\n" << endl ;
  // cout << '\n';

  // cout << "Enter your number:" << endl;

  // int a;
  // // taking input
  // cin >> a;

  // cout << "You entered " << a << endl;

// // QUESTION

// int bronum;
// cin >> bronum;

// if (bronum ==0 ) {
//   cout << "baat ban jayegi" << endl;
// } else {
//   cout << "baat nhi banegi" << endl;
// }

// // FOR LOOP 

 for(int i=0; i<5; i=i+1){
   cout <<" Love Babber "<< endl;
 }
   
   for(int i=0; i<5; i=i+1){
     cout << i << endl;
   }

   for(int i=5; i>0; i=i-1){
     cout << i << endl;
   }

   for(int i=1; i<=10; i=i+1){
     cout << 2*i <<endl;
   }

for(int i=0; i<=5; i=i+2){
  cout << i << endl;
}

   for(int i=1; i<=5; i=i+2){
     cout << i << endl;
   }

   for(int i=1; i<10; i=i*2){
     cout << i << endl;
   }

   for(int i=100; i>0; i=i/2){
     cout << i << endl;
   }

   for(int i=5; (i>=0 && i<=10);
     i=i+1){
     cout << i << endl;
     }

   for(int i=0; i<5; i++){
     cout << i << endl;
   }
   
       int i=0;
   for(; ; ){
     if(i<5){
       cout << i << endl;
       i=i+1;
     }
   }

//    // ..HW..~~>
   
//    int n;
//    if(cin>>n){
//      cout << "Babber" << endl;
//    }
   
//    if(cout << "Babber" ){
//      cout << "Love" << endl;
//    }
     
// // PATTERN
   

   
//    for(int col=0; col<5; col=col+1){
//       // inner loop - col observe
//       for(int row=0; row<3; row=row+1){
//         cout << "*  ";
//       }
//       cout << endl;
//     }
    
   
//     int n;
//    cin >> n;
//    // solid rectangle
//    //outer loop
//    //row += 1 is same as row = row + 1
//    for(int row=0; row<n; row=row+1){
//      ///inner loop
//       // col += 1 is same as col = col+1
//      for(int col=0; col<n; col=col+1){
//        cout << "* ";
//      }
//      cout << endl;
//    }

  //  int rowCount, colCount;
  //  cin >> rowCount;
  //  cin >> colCount;

//    // //HOLLOW RECTANGLE

//    for(int row=0; row<rowCount; row=row+1){
//      //first row or last row --> print 5*
//      if(row == 0 || row == rowCount-1){
//        for(int col=0; col<colCount; col++){
//          cout << "*  ";
//        }
//      }
//      else {
//        // remaining middle rows
//        //first star
//        cout << "*  ";
//        //spaces
//        for(int i=0; i<colCount-2; i=i+1){
//          cout << "   ";       
//        }
//        //last star
//        cout << "* ";
//      }
//      cout << endl;
//    }



// //    INVERTED HALF PYRAMID
//    // number of row
//    int n;
//    cin >> n;

//    for(int row=0; row<n; row=row+1){
//      for(int col=0; col<n-row; col=col+1){
//        cout << "* ";
//      }
//      cout << endl;
//    }

//    //NUMERIC HALF PYRAMID

  //  int n;
  //  cin >> n;
  //  for(int row=0; row<n; row=row+1){
  //    for(int col=0; col<row+1; col=col+1){
  //      cout << col+1;
  //    }
  //    cout <<endl;
  //  }

//    // INVERTED HALF PYRAMID
//    //number of row -->

//    int n;
//    cin >> n;
//    for( int row=0; row<n; row=row+1){
//      for(int col=0; col<n-row; col=col+1){
//        cout << col+1;
//      }
//      cout << endl;
//    }

// //    FULL PYRAMID

  //  int n;
  //  cin >> n;
  //  for(int row=0; row<n; row=row+1){
  //    for(int col=0; col<n-row; col=col+1){
  //      cout << " ";
  //    }
  //    for(int col=0; col<2*row+1; col=col+1){
  //      cout << "*";
  //    }
  //      cout << endl;
     
  //  }
   
} 