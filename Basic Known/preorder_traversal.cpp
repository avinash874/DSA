#include<bits/stdc++.h>
using namespace std;
class Node{
    public:
    int data;
    Node* left;
    Node* right;
    Node(int val){
        data=val;
        left=NULL;
        right=NULL;
    }
};
void pre_order_travel(Node *root){
    //if root is NULL(not present)
    if(root==NULL) return;
    else   //root is not empty
    { 
        // preoreder(first N) -> NLR  
        //N->print N
        cout<<root->data<<endl;
        //L-> left sub tree
        pre_order_travel(root->left);
        //R-> right sub tree
        pre_order_travel(root->right);

    }
}

Node* createTree(){  //create tree
    cout<<"Enter the value of node"<<endl;
    int value;
    cin>>value;
    // if valid data not found
    if(value==-1){
        return NULL;
    }   
    else{ // valid data found
    //create node
    Node *root=new Node(value); 
    //1.case ham sam bhalenge baaki recursion sam bhalega
    //left ko add karo
    cout<<"adding  left child for "<<value<<endl;
      root->left=createTree();
      cout<<"adding  right child for"<<value<<endl;
      root->right=createTree();
      //return node
      return root;
     }
    }
int main(){
Node *root;
root=createTree();
pre_order_travel(root);
return 0;
}