#include<bits/stdc++.h>
using namespace std;
class node{
    public:
    int data;
    node *next;
    node(int val){
        data=val;
        next=NULL;
    }
};
void insertAtHead(node *&head,int val){
    if (head==NULL)
    {
        node *newnode=new node(val);
        head=newnode;
    }
    else{
        node *temp=head;
        node *newnode=new node(val);
        newnode->next=temp;
        head=newnode;
    }
}
node *reverse(node *&head){
    if(head->next==NULL) return head;
    node *save=reverse(head->next);
    head->next->next=head;
    head->next=NULL;
    return save;
}

void print(node* head){
    node* temp=head;
    while (temp)
    {
        cout<<temp->data<<" ";
        temp=temp->next;
    }
}
int main(){
node *head=NULL;
vector<int> arr{60,50,40,30,20,10};
for (int i = 0; i < arr.size(); i++)
{
    insertAtHead(head,arr[i]);

}
head=reverse(head);
print(head);
return 0;
}