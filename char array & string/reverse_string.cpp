//  reverse a string

#include<iostream>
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

int main(){
    char ch[100];
    // cin >> ch;
    
    cin.getline(ch , 100);

    cout << "Before " << ch << endl;
    int len = findLength(ch, 100);
    reverseString(ch, len);
    cout << endl << "After " << ch << endl;

    //  int len = findLength(ch, 100);

    //  cout << "printing the value of ch " << len << endl; 
    //  cout << "printing length: " << strlen(ch) << endl; 

    return 0;
}