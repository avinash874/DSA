#include<iostream>
using namespace std;

void find(int arr[],int size,int index,int target,vector<int> &ans){
    if(index >= size){
        return;
    }
    if(arr[index] == target){
        ans.push_back(index);
    }
    find(arr,size,index,target,ans);
}

int main(){
    int arr[] ={10,20,30,40,50};
    int size = 5;
    int index = 0;
    find(arr,size,index,target,ans);

    cout << "Answer of given: " << endl;
    return 0;
}