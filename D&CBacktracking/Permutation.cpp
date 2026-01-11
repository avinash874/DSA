#include<iostream>
using namespace std;
 
void printPermutation(string &str,int i){
    // base case
    if(i >= str.length()){
        cout << str << endl;
        return;
    }            
       // 1 case main solve karunga , baaki recursion sambhal lega
    // 1 case -> main i wqale dabbe k uper, hr ek element kop chance dunga
     for(int j=i; j<str.length(); j++){
        //chance dena k liye, swap kiya tha
        swap(str[i],str[j]);
        // baki recursion sambhal lega
        printPermutation(str,i+1);
        //backtracking
        swap(str[i], str[j]);
     }
    
}

int main(){
   string str = "abc"; 
   int i = 0;
   printPermutation(str,i);
    return 0;
}