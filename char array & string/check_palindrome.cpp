// replce @ with space

#include<iostream>
#include<string.h>
using namespace std;

int findLength(char ch[], int size){

  // while loop //
  
    int index = 0;
    while(ch[index] != '\0'){
        // len++;
        index++;
    }
    return index;
}

bool checkPalindrome(char ch[], int n){
    // n -> length of string
    int i = 0;
    int j = n-1;

    while(i<=j){
        if(ch[i] == ch[j]){
            i++;
            j--;
        }
        else{
            // characters are not matching
            return false;
        }
    }
    //agar yaha pohjoch gye ho
    //iska matlb saare characters match kr gye hai
    // iska matlb palindrome hai
    // iska matlb return true kar do
    return true;
}

int main(){
    char ch[100];
    // cin >> ch;
    
    cin.getline(ch , 100);
    int len = findLength(ch, 100);
    
    bool isPallindrome = checkPalindrome(ch, len);
    if(isPallindrome){
        cout << "Valid Pallindrome" << endl;
    }
    else{
        cout << "Invalid pallindrome" << endl;
    }

    return 0;
}