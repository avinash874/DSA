// #include <iostream>

// struct ListNode {
//     int val;
//     ListNode* next;
//     ListNode(int x) : val(x), next(nullptr) {}
// };

// ListNode* findMiddle(ListNode* head) {
//     if (!head) return nullptr;

//     ListNode* slow = head;
//     ListNode* fast = head;

//     while (fast != nullptr && fast->next != nullptr) {
//         slow = slow->next;
//         fast = fast->next->next;
//     }

//     return slow;
// }

// int main() {
//     // Create the linked list 1->2->3->4->5->6
//     ListNode* head = new ListNode(1);
//     head->next = new ListNode(2);
//     head->next->next = new ListNode(3);
//     head->next->next->next = new ListNode(4);
//     head->next->next->next->next = new ListNode(5);
//     head->next->next->next->next->next = new ListNode(6);

//     ListNode* middle = findMiddle(head);
    
//     if (middle != nullptr) {
//         std::cout << "The middle of the linked list is: " << middle->val << std::endl;
//     } else {
//         std::cout << "The linked list is empty." << std::endl;
//     }

//     // Cleanup
//     ListNode* current = head;
//     while (current != nullptr) {
//         ListNode* next = current->next;
//         delete current;
//         current = next;
//     }

//     return 0;
// }

// #include <iostream>
// #include <string>
// #include <unordered_map>

// int lengthOfLongestSubstring(const std::string& s) {
//     std::unordered_map<char, int> lastIndex; // Stores the last index of each character
//     int maxLength = 0; // Stores the maximum length of substring found
//     int start = 0; // The starting index of the current substring

//     for (int i = 0; i < s.length(); i++) {
//         if (lastIndex.find(s[i]) != lastIndex.end() && lastIndex[s[i]] >= start) {
//             // Move the start to the right of the previous occurrence of the current character
//             start = lastIndex[s[i]] + 1;
//         }

//         // Update the last seen index of the current character
//         lastIndex[s[i]] = i;

//         // Calculate the length of the current substring and update maxLength
//         maxLength = std::max(maxLength, i - start + 1);
//     }

//     return maxLength;
// }

// int main() {
//     std::string s = "abcabcbb";
//     int result = lengthOfLongestSubstring(s);
//     std::cout << "The length of the longest substring without repeating characters is: " << result << std::endl;

//     return 0;
// }

// #include<iostream>
// using namespace std;

// class Node {
// public:
//     int data;
//     Node* prev;
//     Node* next;

//     // constructor
//     Node(int d) {
//         this->data = d;
//         this->prev = NULL;
//         this->next = NULL;
//     }
// };

// // traversing a linked list
// void print(Node* head) {
//     Node* temp = head;

//     while (temp != NULL) {
//         cout << temp->data << " ";
//         temp = temp->next;
//     }
//     cout << endl;
// }

// // gives length of linked list  
// int getLength(Node* head) {
//     int len = 0;
//     Node* temp = head;

//     while (temp != NULL) {
//         len++;
//         temp = temp->next;
//     }
//     return len;
// }

// void insertAtHead(Node* &head, int d) {
//     Node* temp = new Node(d);
//     if (head != NULL) {
//         temp->next = head;
//         head->prev = temp;
//     }
//     head = temp;
// }

// // insert at tail
// void insertAtTail(Node* &tail, Node* &head, int d) {
//     Node* temp = new Node(d);
//     tail->next = temp;
//     temp->prev = tail;
//     tail = temp;
// }

// // insert at any position
// void insertAtPosition(Node* &tail, Node* &head, int position, int d) {

//     // insert at start
//     if (position == 1) {
//         insertAtHead(head, d);
//         if (head->next == NULL) {
//             tail = head;
//         }
//         return;
//     }

//     Node* temp = head;
//     int cnt = 1;

//     while (cnt < position - 1 && temp != NULL) {
//         temp = temp->next;
//         cnt++;
//     }

//     // Handle case where the position is beyond the current length
//     if (temp == NULL) {
//         cout << "Position out of bounds" << endl;
//         return;
//     }

//     // inserting at last position
//     if (temp->next == NULL) {
//         insertAtTail(tail, head, d);
//         return;
//     }

//     // creation of a node for d in middle
//     Node* nodeToInsert = new Node(d);
//     nodeToInsert->next = temp->next;
//     nodeToInsert->prev = temp;
//     temp->next->prev = nodeToInsert;
//     temp->next = nodeToInsert;
// }

// int main() {
//     Node* node1 = new Node(10);
//     Node* head = node1;
//     Node* tail = node1;

//     print(head);
//     // cout << getLength(head) << endl;

//     insertAtHead(head, 11);
//     print(head);

//     insertAtHead(head, 12);
//     print(head);

//     insertAtHead(head, 13);
//     print(head);

//     insertAtHead(head, 14);
//     print(head);

//     insertAtTail(tail, head, 25);
//     print(head);

//     return 0;
// }

//////////doubly linked list///////

#include<iostream>
// using namespace std;

// class Node {
// public:
//     int data;
//     Node* prev;
//     Node* next;

//     //constructor
//     Node(int d) {
//         this->data = d;
//         this->prev = NULL;
//         this->next = NULL;
//     }
// };

// // Traversing a linked list
// void print(Node* head) {
//     Node* temp = head;

//     while (temp != NULL) {
//         cout << temp->data << " ";
//         temp = temp->next;
//     }
//     cout << endl;
// }

// // Gives length of linked list  
// int getLength(Node* head) {
//     int len = 0;
//     Node* temp = head;

//     while (temp != NULL) {
//         len++;
//         temp = temp->next;
//     }
//     return len;
// }

// // Insert at head
// void insertAtHead(Node* &tail, Node* &head, int d) {
//     Node* temp = new Node(d);
    
//     if (head == NULL) {
//         head = temp;
//         tail = temp;
//     } else {
//         temp->next = head;
//         head->prev = temp;
//         head = temp;
//     }
// }

// // Insert at tail
// void insertAtTail(Node* &tail, Node* &head, int d) {
//     Node* temp = new Node(d);
    
//     if (tail == NULL) {
//         head = temp;
//         tail = temp;
//     } else {
//         tail->next = temp;
//         temp->prev = tail;
//         tail = temp;
//     }
// }

// // Insert at any position
// void insertAtPosition(Node* &tail, Node* &head, int position, int d) {
    
//     // Insert at start
//     if (position == 1) {
//         insertAtHead(tail, head, d);
//         return;
//     }

//     Node* temp = head;
//     int cnt = 1;

//     while (cnt < position - 1) {
//         temp = temp->next;
//         cnt++;
//     }

//     // Inserting at last position
//     if (temp->next == NULL) {
//         insertAtTail(tail, head, d);
//         return;
//     }

//     // Creating a node for `d` in the middle
//     Node* nodeToInsert = new Node(d);
//     nodeToInsert->next = temp->next;
//     nodeToInsert->prev = temp;
//     temp->next->prev = nodeToInsert;
//     temp->next = nodeToInsert;
// }

// int main() {
//     Node* head = NULL;
//     Node* tail = NULL;

//     print(head);

//     insertAtHead(tail, head, 11);
//     print(head);
//     cout << "head: " << head->data << endl;
//     cout << "tail: " << tail->data << endl;

//     insertAtHead(tail, head, 12);
//     print(head);
//     cout << "head: " << head->data << endl;
//     cout << "tail: " << tail->data << endl;

//     insertAtHead(tail, head, 13);
//     print(head);
//     cout << "head: " << head->data << endl;
//     cout << "tail: " << tail->data << endl;

//     insertAtHead(tail, head, 8);
//     print(head);
//     cout << "head: " << head->data << endl;
//     cout << "tail: " << tail->data << endl;

//     insertAtTail(tail, head, 25);
//     print(head);
//     cout << "head: " << head->data << endl;
//     cout << "tail: " << tail->data << endl;

//     insertAtPosition(tail, head, 2, 100);
//     print(head);
//     cout << "head: " << head->data << endl;
//     cout << "tail: " << tail->data << endl;

//     insertAtPosition(tail, head, 1, 101);
//     print(head);
//     cout << "head: " << head->data << endl;
//     cout << "tail: " << tail->data << endl;

//     insertAtPosition(tail, head, 8, 102);
//     print(head);
//     cout << "head: " << head->data << endl;
//     cout << "tail: " << tail->data << endl;

//     return 0;
// }


///////Reverse a doubly linked list/////


#include <bits/stdc++.h>

using namespace std;

// Define a Node class for doubly linked list
class Node {
public:
    // Data stored in the node
    int data;   
    // Pointer to the next node in the list 
    //(forward direction)
    Node* next;     
    // Pointer to the previous node in the list
    //(backward direction)
    Node* back;     

    // Constructor for a Node with both data,
    //a reference to the next node,
    //and a reference to the previous node
    Node(int data1, Node* next1, Node* back1) {
        data = data1;
        next = next1;
        back = back1;
    }

    // Constructor for a Node with data,
    //and no references to the next and
    //previous nodes (end of the list)
    Node(int data1) {
        data = data1;
        next = nullptr;
        back = nullptr;
    }
};

// Function to convert an array
// to a doubly linked list
Node* convertArr2DLL(vector<int> arr) {
    // Create the head node with
    //the first element of the array
    
    Node* head = new Node(arr[0]);
    
    // Initialize 'prev' to the head node
    Node* prev = head;            

    for (int i = 1; i < arr.size(); i++) {
        // Create a new node with data from the
        //array and set its 'back' pointer to
        //the previous node
        
        Node* temp = new Node(arr[i], nullptr, prev);
        // Update the 'next' pointer of the
        //previous node to point to
        //the new node
        prev->next = temp; 
         // Move 'prev' to the newly created
         //node for the next iteration
        prev = temp;       
    }
    // Return the head of the doubly linked list
    return head;  
}

// Function to print the elements
//of the doubly linked list
void print(Node* head) {
    while (head != nullptr) {
        // Print the data in the tail node
        cout << head->data << " ";  
         // Move to the next node
        head = head->next;         
    }
}

 
// Funcion to reverse a doubly linked list
// Stack Brute Force Approach
Node* reverseDLL(Node* head){
    // if head is empty or there is only one element
    // we can directly just return the head
    if(head==NULL || head->next == NULL){
        return head;
    }
    
    // Initialise a stack st
    stack<int> st;
    
    // Initialise the node pointer temp at head
    Node* temp = head;
    
    // Traverse the doubly linked list via the temp pointer
    while(temp!=NULL){
        // insert the data of the current node into the stack
        st.push(temp->data);
        // traverse further
        temp = temp->next;
    }
    
    // Reinitialise temp to head
    temp = head;
    
    // Second iteration of the DLL to replace the values
    while(temp!=NULL){
        // Replace the value pointed via temp with
        // the value from the top of the stack
        temp->data = st.top();
        // Pop the value from the stack
        st.pop();
        // Traverse further
        temp = temp->next;
    }
    
    // Return the updated doubly linked 
    // where the values of nodes from both ends 
    // has been swapped
    return head;

}


int main() {
    vector<int> arr = {12, 5, 8, 7, 4};
    Node* head = convertArr2DLL(arr);
    cout << endl << "Doubly Linked List Initially:  " << endl;
    print(head);
    cout << endl << "Doubly Linked List After Reversing " << endl;
    
     // Insert a node with value 10 at the end
    head = reverseDLL(head);
    print(head);
}


