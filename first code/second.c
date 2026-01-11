// #include<stdio.h>
// #include<string.h>

// int main(){

//     char ch[7] = "avinash";
//     for(int i=0; i<7; i++){
//         if(ch[i]>ch[i+1]){
//             char a= ch[i+1];
//             ch[i+1] = ch[i];
//             ch[i]= a;
    
//         }
//     }
//     for(int i=0; i<7; i++){
//         printf("%c", ch[i]);
//     }
// }
#include<iostream>
// #include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
   int min_operations(const string& S){
       int n = S.size();
       int count0 = 0, count1 = 0;
       
       for(int i=0; i<n; ++i){
           if(S[i]== '0'){
               if(i == 0 or s[i-1] != '0'){
                   ++count0;
               }
           }else{
               if(i == 0 or S[i-1] != '1'){
                   ++count1;
               }
           }
       }
   }
	    
    return min(count_zero_blocks,count_one_blocks);
}

int main(){
    int number_of_test_cases;
    cin>>number_of_test_cases;
    while(number_of_test_cases--){
        int string_length;
        string input_string;
        cin >> string_length >> input_string;
        cout << min_operations(input_string) << endl;
    }
    return 0;
}
