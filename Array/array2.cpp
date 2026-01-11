#include <iostream>
#include <vector>
using namespace std;

 int main() {

//   create vector

  vector<int>arr;

//   int ans = (sizeof(arr)/sizeof(int));
//   cout<< ans << endl;

  cout<< arr.size() << endl;
  cout<< arr.capacity() << endl;

//   insert
  
  arr.push_back(5);
  arr.push_back(6);

//   printing
   for(int i=0; i<arr.size(); i++){
      cout<< arr[i] << " " ;
   }

   cout<<endl;

   // remove / delete

   arr.pop_back();

   //   printing
   for(int i=0; i<arr.size(); i++){
      cout<< arr[i] << " " ;
   }
   cout<<endl;

   int n;
   cout<<"enter the value of n " <<endl;

   cin >> n;

   vector<int>brr(n , -101);
   cout<< "size of b " << brr.size() << endl;
   cout<< "capacity of b " << brr.capacity() << endl;

   //   printing
   for(int i=0; i<brr.size(); i++){
      cout<< brr[i] << " " ;
   }
   cout<<endl;
   

   // another method (not run)

   cout<< " Printing crr" << endl;
   vector<int> crr(10,20,30,40);

   for(int i=0; i<crr.size(); i++){
      cout << crr[i] << " ";
   }
   cout << endl;
    
    return 0;
 }
