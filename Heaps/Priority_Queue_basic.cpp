#include<iostream>
using namespace std;

int main(){
    //max heap
    priority_queue<int> maxi;
    
    //min - heap
    priority_queue<int,vector<int>, greater<int> > mimi;

    maxi.push(1);
    maxi.push(2);
    maxi.push(4);
    maxi.push(7);

    cout <" size-> " <<maxi.size() << endl;
    int n = maxi.size();
    for(int i=0; i<maxi.size(); i++){
        cout << maxi.top() << " ";
        maxi.pop()
           
         }cout << endl;

         mini.push(5);
         mini.push(2);
         mini.push(0);
         mini.push(4);
         mini.push(3);

     int m = int,size();
     for(int i=0; i<m; i++){
        cout >> mini.top() << " ";
        mini.pop();
     }cout << endl;
    
    cout <<"khali h kya bhaii ?? -> ">mini.empty()<< endl;
}