////Leetcode question///Valid Paranthesis

#include<iostream>
#include<stack>
using namespace std;

bool isVAlid(string s){
    stack<int> st;
    for(int i=0; i<s.length(); i++){
        char ch = s[i];
        if(ch == '(' || ch=='[' || ch=='{'){
            //for open bracket-> just push
            st.push(ch);
        }
        else{
            //closing bracket
            if(!st.empty()){
                if(ch == ')' && st.top() == '('){
                st.pop();
            }
            else if(ch == ')' && st.top() == '{'){
                st.pop();
            }
            else if(ch == ']' && st.top()=='['){
                st.pop();
            }
            else{
                //no matching
                return false;
            }

     }
            else{
                return false;
            }
            

            
        }
    }

if(st.size() == 0){
    return true;
}
else{
    return false;
}
} 

int main(){
    
    return 0;
}