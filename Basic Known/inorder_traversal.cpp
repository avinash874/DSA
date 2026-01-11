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
void inorder_traversal(Node* root){ //LNR
      if(root==NULL) return;  
      else
      {
        //L
        inorder_traversal(root->left);
        //N
        cout<<root->data<<endl;
        //R
        inorder_traversal(root->right);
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
inorder_traversal(root);
return 0;
}