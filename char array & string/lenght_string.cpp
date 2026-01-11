//  find the length of string   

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


    // for loop //

//     int length = 0;
     
//      for(int i=0; i<size; i++){
//         if(ch[i] == '\0'){
//             //ruk jao
//             break;
//         }
//         else{
//             length++;
//         }
//      }
//      return length;
}

int main(){
    char ch[100];
    // cin >> ch;
    cin.getline(ch , 100);

     int len = findLength(ch, 100);

     cout << "printing the value of ch " << len << endl; 
     cout << "printing length: " << strlen(ch) << endl; 

    return 0;
}