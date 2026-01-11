#include<iostream>
using namespace std;

bool checkSorted(int arr[],int size,int index){
    //base case
   if(index >= size){
    return true;
   }
   //processing
   if(arr[index] > arr[index-1]){
    //aage check karna padega
    // ab recursion sambhalega
    bool aageKaAns = checkSorted(arr,size,index+1);
    return aageKaAns;
   }
   else{
    //Sorted nhi hai
    return false;
   }
    
}

int main(){
    int arr[] = {10,20,30,20,50,60};
    int size = 6;
    int index = 1;

    int isSorted = checkSorted(arr,size,index);

    if(isSorted){
        cout << "Array is Sorted" << endl;
    }
     else{
        cout << "Array is not Sorted" << endl;
     }

    return 0;
}