#include <iostream>
#include <limits.h>
using namespace std;

 int main() {

    

    array declare
    int arr[7];
    cout<< arr << endl;
    cout<< &arr << endl;
    cout<< "Array declare successfull code" << endl;

    // array initialisation

    int arr[] = {2,3,5,6,7};
    int brr[10] = {2,4,8,10,12};
    int crr[10] = {2,4,8,10,12};
    // error
    int drr[4] ={2,3,5,9,10};

    cout<< "Array initialised successfull" << endl;

    int arr[] = {1,4,6,8,9};
    cout<< arr[4] << endl;

    // printing all value
    for(int i=0; i<5; i++){
        cout<< arr[i] << " ";
    }

int arr[10];
// // TAKING INPUT IN ARRAY
cout<<"Enter the value of array"<< endl;

for(int i=0; i<10; i++){
    cout<< arr[i];
}

// // printing
cout<<"Printing the value of array"<< endl;
for(int i=0; i<10; i++){
    cout << arr[i] << " ";
}

// my code 
int arr[5] ={1,3,5,7,9};
cout<<"Enter the given array value"<<endl;

for(int i=0; i<5; i++){
    cout<<arr[i]<< " ";
}
// printing

cout<<"Print the double value of given above value"<< endl;

for(int i=0; i<5; i++){
    cout<< 2*arr[i]<< " ";
}

// Babber code

int arr[500];

int n;
cout<<"How many numbers you want to add in array "<<endl;

cin >> n;

cout<<"Enter the value in array"<<endl;
for(int i=0; i<n; i++){
    cin>>arr[i];
}

// printing double
cout<< "double: ";
for(int i=0; i<n; i++){
cout<< 2*arr[i]<< " ";
}

//  print the given all value is one

int arr[5] = {1,3,5,7,9};

for(int i=0; i<5; i++){
    arr[i] = 1;
}

for(int i=0; i<5; i++){
    cout<< arr[i] << " ";
}

input two value fill , all empty value is zero

int arr[10] = {1,2};

for(int i=0; i<10; i++){
    cout<< arr[i] << " ";
}

// ARRAY && FUNCTION

void printArray(int arr[] , int size) {

for(int i=0; i<size; i++){
    cout<< arr[i] << " ";
}

cout<<endl;

}

void inc(int arr[], int size){
    arr[0] = arr[0] + 10;
    printArray(arr, size);
}


    int main(){

        int arr[] = {5,6};
    int size = 2;
    inc(arr , size);

    printArray(arr , size);
}

// LINEAR SEARCH IN ARRAY(ERROR AAYA H)

bool find(int arr[]; int size; int key){

        // Leaner search
        for(int i=0; i<size; i++){
            if(arr[i] == key)
            return true ;
        }

        // not present
        return false;
    }

int arr[5] = {1,3,5,7,8};
int size = 5;

cout<<"Enter the key to find"<<endl;
int key;

cin>>key;

if(found(arr,size,key)){
    cout<< "Found" << endl;
}
else{
    cout<<"not Found"<<endl;
}

// LINEAR SEARCH IN ARRAY

int arr[] ={1,2,3,4,5,6,7,8};
int size = 8;

int key = 1;

bool flag = 0;
0 --> not found
// 1 --> found

for(int i=0; i<size; i++){
    if(arr[i] == key){
        //found
        flag = 1;
    }
}

if(flag)
    cout<< "Present" << endl;
   else
       cout<< "Absent" << endl;


// cout 0s and 1s in array

int arr[] = {0,1,1,1,0,0,0,0,1,0,1,0,1,0,1};

int size = 15;

int numZero = 0;
int numOne = 0;

for(int i=0; i<size; i++){
    // if zero found, increament numZero
    if(arr[i] == 0){
        numZero++;
    }
    // if one found, increament numOne
    if(arr[i] == 1){
        numOne++; 
    }
}

cout << "number of zero " << numZero <<endl;
cout << "number of one " << numOne <<endl;

// MAXIMUM NUMBER IN AN ARRAY

int arr[] = {2,4,6,1,3,7,9,12,56,43,21};
int size = 11;

// initialise the maxi variable with the
// minimum possible integer value

int maxi = INT_MIN;

for(int i=0; i<size; i++){
    if(arr[i] > maxi){
        // found a greater a number than maxi, update maxi
        maxi = arr[i];
    }
}
cout << "maximum number is " << maxi << endl;

// MINIMUM NUMBER IN AN ARRAY

int arr[] = { -1,2,5,-7,4,8,32,0,43,45};
int size = 10;

int mini = INT_MAX;

for(int i=0; i<size; i++){
    if(arr[i]< mini){
        mini = arr[i];
    }
}

cout<< " minimum number is "<< mini << endl;

// Extream print in array

int arr[8] = {10,20,30,40,50,60,70,80};
int size = 8;

int start = 0;
int end = size - 1;

while(true){
    if(start <= end)
    break;

    if(start == end){
        cout << arr[start] << " ";
    }
    else{
          cout << arr[start] << " ";
          cout << arr[end] << " ";
    }

    
    start++;
    end--;

}

// Reverse  an array


int arr[8] = {10,20,30,40,50,60,70,80};
int size = 8;

int start = 0;
int end = size - 1;

while (start<=end){

    // step1
    swap(arr[start], arr[end]);
    // step2
    start++;
    // step3
    end--;

}

// print
for(int i=0; i<size; i++){
    cout << arr[i] << " ";
}


    return 0;
 }