// TC -> O(n), SC -> O(n)
#include<iostream>
using namespace std;

void preorder(node){
    if(node == null){
        return;
    }
    print(node -> data);
    preorder(node -> left);
    preorder(node -> right);
}
int main(){
    
    return 0;
}