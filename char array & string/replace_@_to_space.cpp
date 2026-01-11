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

void reverseString(char ch[], int n){
    int i=0;
    int j = n-1;

    while(i<=j){
        swap(ch[i],ch[j]);
        i++;
        j--;
    }

}

void convertToUpperCase(char ch[], int n){

    int index = 0;

    while(ch[index] != '\0'){
        char currCharacter = ch[index];
        //check if lowercase, then convert to upper case
        if(currCharacter >= 'a' && currCharacter <= 'z'){
            ch[index] = currCharacter - 'a' + 'A';
        }
        index++;
        
    }

}

void replaceCharacter(char ch[],int n){
    int index = 0;

    while(ch[index] != '\0'){
        char curr = ch[index];

        if(curr == '@'){
            //insert space
            ch[index] = ' ';
        }
        index++;
    }
}

int main(){
    char ch[100];
    // cin >> ch;
    
    cin.getline(ch , 100);

    cout << "Before " << ch << endl;
    replaceCharacter(ch , 100);
    cout << endl << "After " << ch << endl;

    return 0;
}