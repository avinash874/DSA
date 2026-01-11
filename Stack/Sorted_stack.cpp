// sort a stack

#include<iostream>
#include<stack>
using namespace std;

// void insertAtBottom(stack<int> &st,int &element){
//     //base case
//     if(st.empty()){
//         st.push(element);
//         return;
//     }

//     //1 case main solve karunga
//     int temp = st.top();
//     st.pop();

//     //baaki recursion
//     insertAtBottom(st,element);

//     //backtracking
//     st.push(temp);
// }

// ///////////////////// 
// void reverseStack(stack<int> &st){

//     //base case
//     if(st.empty()){
//         return;
//     }

//     //1 case main solve karenge
//     int temp = st.top();
//     st.pop();

//     //refcursion
//     reverseStack(st);

//     //backtrack
//     insertAtBottom(st,temp);
// }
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
/////////////////////
 void sortStack(stack<int> &st){
    //base case
    if(st.empty()){
        return;
    }

    //1 case
    int temp = st.top();
    st.pop();

    //recursion
    sortStack(st);

    //backtrack
    insertSorted(st,temp);
 }


int main(){

    stack<int> st;
    st.push(10);
    st.push(7);
    st.push(12);
    st.push(5);
    st.push(11);
    
sortStack(st);
    while(!st.empty()){
        cout << st.top() << " " ;
        st.pop();
    }

    return 0;
}