#include<iostream>
#include<vector>
using namespace std;

int main(){
    
    // sort 0s and 1s

    vector<int> arr{0,1,0,1,1,0,1,0,1,1};
// arr.push_back(0);
// arr.push_back(1);
// arr.push_back(0);
// arr.push_back(1);
// arr.push_back(1);
// arr.push_back(0);
// arr.push_back(1);
// arr.push_back(0);
// arr.push_back(1);
// arr.push_back(1);

    int start = 0;
    int end = arr.size()-1;
    int i = 0;

    while(i != end){
        if(arr[i] == 0){
            swap(arr[start], arr[i]);
            start++;
            i++;
        }
        else{
            swap(arr[end], arr[i]);
            end--;
        }

    }

    for( auto val : arr){
        cout << val << " ";
    }




    return 0;
}


