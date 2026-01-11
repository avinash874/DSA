 #include<iostream>
 using namespace std;
 
 int main(){

   /////////////
    // int arr[5] = {1,2,3,4,5};
    // arr = arr + 1 ;


////////////////
//   char ch[50] = "Love";
//   char* cptr = ch;

//   cout << ch << endl;
//   cout << &ch << endl;
//   cout << &cptr << endl;
//   cout << *cptr << endl;
//   cout << ch[0] << endl;
//   cout << cptr << endl;


///////////////////////
    char ch = 'a';
    char *cptr = &ch;

    cout << cptr << endl;




/////////////
    // int a = 5;
    // int* p = &a;

    // p = p + 1;
    // cout << *p;

///////////////////////////
    // int arr[5] = {10,20,30,40,50};
    // cout << "value of arr: " << arr << endl;
    // cout << "value of arr: " << &arr << endl;
    // cout << "value of arr: " << *arr << endl; 
    // cout << "value of arr: " << *arr+1 << endl;
    // cout << "value of arr: " << &arr[0] << endl;
    // cout << "value of arr: " << arr[0] << endl;
    // cout << "value of arr: " << *(arr)+1 << endl;
    // cout << "value of arr: " << *(arr+1) << endl;
    // cout << "value of arr: " << *(arr+2) << endl;
    // cout << "value of arr: " << *(arr+3) << endl;
   return 0;
 }