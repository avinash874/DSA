#include<iostream>
#include<queue>
using namespace std;

int main(){
    //creation
    priority_queue<int> pq;
    //by default  - max heap
    //insert
    pq.push(10);
    pq.push(5);
    pq.push(30);
    pq.push(15);
   
   //access top element
   cout << pq.top() << endl;

   //removal
   pq.pop();
   cout << pq.top() << endl;
   pq.pop();
   cout << pq.top() << endl;

   cout << pq.size() << endl;

   if(!pq.size()){
    cout << "pq is not empty" << endl;
   }
  
   cout << "Hi" << endl;
    return 0;
}