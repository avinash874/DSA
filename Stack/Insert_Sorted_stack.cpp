// insert in a sorted stack

#include<iostream>
#include<stack>
using namespace std;

void insertAtBottom(stack<int> &st,int &element){
    //base case
    if(st.empty()){
        st.push(element);
        return;
    }

    //1 case main solve karunga
    int temp = st.top();
    st.pop();

    //baaki recursion
    insertAtBottom(st,element);

    //backtracking
    st.push(temp);
}

//////////////////
void reverseStack(stack<int> &st){

    //base case
    if(st.empty()){
        return;
    }

    //1 case main solve karenge
    int temp = st.top();
    st.pop();

    //refcursion
    reverseStack(st);

    //backtrack
    insertAtBottom(st,temp);
}
/// //// //////
void insertSorted(stack<int> &st, int element){
    ////noted imported///stack empty to nhi jab top check karna chahiye//
    //baase case
    if(st.empty() || element > st.top()){
        st.push(element);
        return;
    }

    //1 case sambhalana hai
    int temp = st.top();
    st.pop();

    //recursion sambhalega
    insertSorted(st,element);

    //backtrack
    st.push(temp);
}



int main(){

    stack<int> st;
    st.push(10);
    st.push(20);
    st.push(30);
    // int element = 400;
    // insertAtBottom(st,element);
//   Without reverse: 
//   30 20 10

    // reverseStack(st);

    // cout << "With reverse: " << endl;
   insertSorted(st,31);
    while(!st.empty()){
        cout << st.top() << " " ;
        st.pop();
    }

    return 0;
}