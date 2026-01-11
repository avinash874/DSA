#include<iostream>
using namespace std;

//  n parameter
void printCounting(int n){
    for(int i=0; i<n; i++){
        cout << i << " ";
    }
    cout << endl;
}

int main(){
    int n;
    cout << "Enter the value of n" << endl;
    cin>>n;

    // n argument
    printCounting(n);
    
    return 0;
}