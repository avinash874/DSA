//QUESTION -> First -ve integer in every window of "k"

// #include<iostream>
// #include<deque>
// #include<queue>
// using namespace std;

// void printFirstNegative(int *arr, int n, int k){
//     deque<int> dq;

//     //process first k element - first window
//     for(int index=0; index<k; index++){
//         int element = arr[index];
//         if(element < 0){
//             dq.push_back(index);
//         }
//     }

//     ///process remaining window -> Removal an addition
//     for(int index=k; index < 0; index++){
//         //aage badhne se pahale purane window ka answer nokaldo
//         if(dq.empty()){
//             cout << "0 " << endl;
//         }
//         else{
//             cout << arr[dq.front()] << " ";
//         }
       
//         //Removal -> jo bhi index out of range h,usko queue me se remove kardo
//         if(index - dq.front() >= k){
//             dq.pop_front();
//         }
//         Addition
//         if(arr[index] < 0){
//             dq.push_back(index);
//         }
    
//     }  

//     //last window ka answer print karo
//     if(dq.empty()){
//         cout << "0 " << endl;
//     }
//         else{
//         cout << arr[dq.front()] << " ";
//     }
// }

// int main(){

//     int arr[] = {2,-5,4,-1,-2,0,5};
//     int size = 7;
//     int k = 3;

//     printFirstNegative(arr, size, k);


//     return 0;
// }

#include<iostream>
#include<deque>
using namespace std;

void printFirstNegative(int *arr, int n, int k){
    deque<int> dq;

    // Process the first window of size k
    for(int index = 0; index < k; index++){
        if(arr[index] < 0){
            dq.push_back(index);
        }
    }

    // Process the remaining windows
    for(int index = k; index < n; index++){
        // Print the answer for the previous window
        if(dq.empty()){
            cout << "0 ";  // No negative number in the window
        } else {
            cout << arr[dq.front()] << " ";  // The first negative number in the window
        }

        // Remove elements which are out of this window
        if(!dq.empty() && dq.front() <= index - k){
            dq.pop_front();
        }

        // Add the current element if it's negative
        if(arr[index] < 0){
            dq.push_back(index);
        }
    }

    // Print the answer for the last window
    if(dq.empty()){
        cout << "0" << endl;
    } else {
        cout << arr[dq.front()] << endl;
    }
}

int main(){
    int arr[] = {2,-5,4,-1,-2,0,5};
    int size = 7;
    int k = 3;

    printFirstNegative(arr, size, k);

    return 0;
}
