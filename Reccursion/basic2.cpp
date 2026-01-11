// Online C++ compiler to run C++ program online
#include <iostream>
using namespace std;


int factorial(int n){
 //Base case
 if(n==1)
     return 1;
     if(n==0)
         return 1;
 
 // processing
 
 //recursive relation
 int recursionKaAns = factorial(n-1);
 
 //processing
 int finalAns = n * recursionKaAns;
//  return finalAns;
}
////////counting
void print(int n){
    if(n == 1){
        cout << 1 << " ";
        return;
    }
        print(n-1);
    cout << n << " ";

}
//////////////////powwer //
int pow(int n){
    if(n == 0){
        return 1;
    }
    int ans = 2 * pow(n-1);
    return ans;
}
//////fibonacci  series/////

int fib(int n){
    if(n == 0)
    return 0;
    if(n == 1)
    return 1;
    
    int ans = fib(n-1) + fib(n-2);
    return ans;
}

//////////sum of n number////
int sum(int n){
    if(n == 1)
    return 1;
    
    int ans = n + sum(n-1);
    return ans;
}
int main() {
    cout << sum(5) << endl;
    cout << fib(7) << endl;
    cout << pow(10) << endl; 
    cout << factorial(10) << endl;
    print(5); 

    return 0;
}