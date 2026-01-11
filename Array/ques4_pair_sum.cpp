#include<iostream>
#include<vector>
using namespace std;

int main(){

    // pair sum

    vector<int> arr;
    arr.push_back(10);
    arr.push_back(20);
    arr.push_back(40);
    arr.push_back(60);
    arr.push_back(70);
    
    int sum = 80;

    for(int i=0; i<arr.size(); i++){
        // cout<< "we are at element: " << arr[i] <<endl;
        int element = arr[i];
 
        for(int j=i+1; j<arr.size(); j++){
            if(element + arr[j] == sum){
                cout<< "pair found " << element << "," << arr[j]<<endl;
            }
        }
        
        // cout << "pair" << element << "with " << arr[j] << endl;
        // cout<< "(" << element << "," << arr[j] << ")" << endl;
         
    }
    return 0;
}