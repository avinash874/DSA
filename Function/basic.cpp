#include<iostream>
using namespace std;

// code 1
int max(int a, int b){
    if(a>b){
    return a;
    }
    else{
        return b;
    }
}

int main(){
    int a = 1;
    int b = 2;

    cout << max(a,b);

//  code 2

    int n;
    cout << "Enter the value of n" << endl;
    cin >> n;
    for(int i=0; i<n; i++){
        cout << "Avinash Singh" << endl;
    }

    return 0;
}
