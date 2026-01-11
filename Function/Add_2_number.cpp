#include<iostream>
using namespace std;

void printNumber(int num){
cout << num << endl;
}

int add(int a, int b){
    int result = a + b;
    return result;
}
// function declaration + define
int main(){
    int a;
    cout << "Enter the value of a:" << endl;
    cin>>a;

    int b;
    cout << "Enter the value of b:" << endl;
    cin>>b;
    int sum = add(a,b);
    cout << "Addition result is: " << sum << endl;
    return 0;
}