w// Question -> Reverse a queue

#include<iostream>
#include<stack>
#include<queue>
using namespace std;

void reverseQueue(queue<int> &q){
    stack<int> s;

    // one by one queue se element lo and stack me daalo
    while(!q.empty()){
        int frontElement = q.front();
        q.pop();

        s.push(frontElement);
    }

    // one by one stack se lo and queue me push karo
    while(!s.empty()){
        int element = s.top();
        s.pop();

        q.push(element);  
    }
}
/////// recursive method///// 
void reverse(queue<int> &q){
    //base case
    if(q.empty()){
        return;
    }

    int element = q.front();
    q.pop();

    reverse(q);

    q.push(element);

}

int main(){
    queue<int> q;
    q.push(10);
    q.push(20);
    q.push(30);
    q.push(40);
    q.push(50);
    q.push(60);

    reverse(q);

    cout << "Printing Queue: " << endl;
    while(!q.empty()){
        int element = q.front();
        q.pop();
        cout << element << " ";
    }
    return 0;
}


///////////////
/////// recursive method///// 
// #include<iostream>
// #include<stack>
// #include<queue>
// using namespace std;

// void reverse(queue<int> &q){
//     //base case
//     if(q.empty()){
//         return;
//     }

//     int element = q.front();
//     q.pop();

//     reverse(q);

//     q.push(element);

// }

// int main(){
//     queue<int> q;
//     q.push(10);
//     q.push(20);
//     q.push(30);
//     q.push(40);
//     q.push(50);
//     q.push(60);

//     reverse(q);

//     cout << "Printing Queue: " << endl;
//     while(!q.empty()){
//         int element = q.front();
//         q.pop();
//         cout << element << " ";
//     }
//     return 0;
// }