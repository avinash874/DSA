#include<iostream>
#include<vector>  // Add this to include vector
using namespace std;

void findSubsequences(string str, string output, int index, vector<string> &ans) {
    if(index >= str.length()) { 
        ans.push_back(output);
        return;
    }

    char ch = str[index];

    // Include the current character
    output.push_back(ch);
    findSubsequences(str, output, index + 1, ans);

    // Backtrack: Exclude the current character
    output.pop_back();
    findSubsequences(str, output, index + 1, ans);
}

int main() {
    string str = "abc";
    string output = "";
    int index = 0;
    
    // Declare vector to store subsequences
    vector<string> ans;

    // Call the function
    findSubsequences(str, output, index, ans);

    // Print the subsequences stored in the vector
    cout << "Printing the subsequences stored in the vector: " << endl;
    // for(string s: ans) {
    //     cout << "-> " << s << endl;
    // }
    for(int i=0; i<ans.size(); i++){
       cout  << "->" << ans[i] <<endl;
    }
    
    //  for(int num:ans){
    //     cout << num << endl; 
    // }
    return 0;
}
