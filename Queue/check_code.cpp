// #include<bbits/stdc++.h>
// // #include<stdio.h>
// using namespace std;

// class NOde{
//     public:
//     int val;
//     Node*next;
//     NOde(int val1){
//         val=val1;
//         next=next1;
//     }
// };
// int main(){
//     Node*n;
//     Node*m;
//     n=new Node(4);
//     Node*head=n;
//     m=new Node(2);
//     n->next=m;
//     n=m;
//     m=new Node(5);
//     n->next=m;
//     n=m;
//     m=new Node(6);
//     n->next=m;
//     n=m;
//     m=new Node(3);
//     n->next=m;
//     n=m;

//     //traversing
//     NOde*temp=head;
//     while(temp){
//         cout << temp ->val << " ";
//         temp=temp->next;
//     }

//     dynamic LinkedList after head;
//     int n; 
//     cin>>n;
//     Node*dummyhead = new Node(-1);
    
//     Node*temp=dummyhead; 
//     for (int i=1;1<=n;1++){
//      Node*1=new Node(i);
//     temp -> next=1; 
//     temp=temp->next;
//     }

//     temp=dummyhead->next;
//     while(temp){
//     cout << temp->val << " ";
//     temp=temp->next;
//     } 

//     dynamic linkedList before head;
//     int n;
//     cin>>n;
//     Node*temp=nullptr;
//     for(int i=0; i>=1; i--){
//     Node*1=new Node(i,temp);
//     temp=1;
//   }
//  while(temp){
//     cout << temp->val << " ";
//     temp=temp->next
//  }
  
//     return 0;
// }

// ios: isyac with_stdio(false); // For faster I/0 cin.tzenullptr); // To untle cin and cout

// int T;
// cin >> 19

// while (T--) {
// int IN, M;
// cin » N >> M; // Read dimensions (N = 1, M)

// vector<int> A(M);
// for (int i = 0; i ‹ M; +i) {
// cin >> A[i]; // Read the matrix row
//   }
// }
// // Process the test case
// computeScoreDifferences(M, A);

// return 0;


int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    cin >> T;

    while(T--){
        int N;
        cin >> N;
        string S;
        cin >> S;

        cout << count_valid_k(N,S) << endl;
    }
    return 0;
}