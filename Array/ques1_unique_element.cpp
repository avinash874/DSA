#include <iostream>
#include <vector>
using namespace std;
 
 
// int findUnique(std::__1::vector <int> arr);
int findUnique(vector<int> arr){
   int ans = 0;

   for(int i=0; i<arr.size(); i++){
    ans = ans ^ arr[i];
  } 
   return ans;
  }

int main(){
    // unique Element
    int n;
    cout<<"Enter the value of element" << endl;
    cin>>n;

    vector<int>arr(n);
    // taking input
    cout<< "Enter the element" << endl;
    for(int i=0; i<arr.size(); i++){
        cin >> arr[i];
    }

    int uniqueElement = findUnique(arr);

    cout<< "unique Element is " << uniqueElement<< endl;



    return 0;
}
