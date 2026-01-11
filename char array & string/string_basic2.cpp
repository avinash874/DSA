#include<iostream>
using namespace std

int main(){
    string name;
    cin >> name;

    //empty string
    // string temp = "";

    // cout << "Length of string: " << name.length() << endl;
    // cout << "String is empty or not: " << temp.empty() << endl;

      // at() string
    // cout << "Character at position 0 is: " << name.at(0) << endl;

    // front or back string
    // cout << "Front character of string is: "<< name.front() << endl;
    // cout << "back character of string is: "<< name.back() << endl;

    // append string
    string str1 = "Love";
    string str2 = "Babbar";

    cout << "Before appending" << endl;
    cout << str1 << endl;
    cout << str2 << endl;

    //append
    str1.append(str2);

//     cout << "After appending" << endl;
//     cout << str1 << endl;
//     cout << str2 << endl;

    return 0;
}


  