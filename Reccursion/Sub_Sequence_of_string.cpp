#include<iostream>
using namespace std;

void findSubsequences(string str, string output, int index) {
    //Base case
    if (index >= str.length()) {  
        // ans jo h,vo output string me build ho chuka h
        //print kar do
        cout <<"->" << output << endl;
        return;
    }
    
    char ch = str[index];
     
     // include
    output.push_back(ch);
    findSubsequences(str, output, index + 1);
     //exclude
     output.pop_back();
    findSubsequences(str, output, index+1);

    
    // // Exclude the current character and move to the next
    // findSubsequences(str, output, index + 1);
    
    // // Include the current character and move to the next
    // //output string me ch , character ko include kardo
    // output.push_back(ch);
    // findSubsequences(str, output, index + 1);
}

int main() {
    string str = "abc";
    string output = "";
    int index = 0;  
    findSubsequences(str, output, index);
    return 0;
}
