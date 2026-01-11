// #include<iostream>
// using namespace std;

// int main(){

//     int a = 5;
//     int *ptr = &a; 
    

//     cout << "address of a: "<< ptr << endl;
//     cout << "address of a: " <<  a  << endl;

//     char ch = 'k';
//     char* cptr = &ch;
//     cout << "address of ch: " <<  sizeof(cptr)  << endl;

//     long Lachi = 10;
//     long* lptr = &Lachi;
//     cout << "address of long Lachi: " <<  sizeof(lptr)  << endl;




//     // int a = 5;
//     // cout << a << endl;
//     // cout << "address of a: " << &a << endl;


//     // // pointer creation
//     // int* ptr = &a;
//     // //accessing value stored at address stored in ptr
//     // cout << ptr << endl;
//     // cout << "Accessing: " << *ptr << endl;
//     // cout << &ptr << endl;
//     // return 0;
// }


#include <iostream>
#include <unordered_map>
#include <string>

using namespace std;

int romanToInt(string s) {
    unordered_map<char, int> roman = {
        {'I', 1},
        {'V', 5},
        {'X', 10},
        {'L', 50},
        {'C', 100},
        {'D', 500},
        {'M', 1000}
    };
    
    int total = 0;
    int n = s.length();
    
    for (int i = 0; i < n; ++i) {
        // If the next roman numeral is larger, subtract the current one
        if (i < n - 1 && roman[s[i]] < roman[s[i + 1]]) {
            total -= roman[s[i]];
        } else {
            total += roman[s[i]];
        }
    }
    
    return total;
}

int main() {
    string s;
    cout << "Enter a Roman numeral: ";
    cin >> s;
    
    int result = romanToInt(s);
    cout << "The integer value is: " << result << endl;
    
    return 0;
}
