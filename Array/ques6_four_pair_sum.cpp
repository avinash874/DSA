#include<iostream>
#include<vector>
using namespace std;

int main(){


 vector<int> arr{10,20,30,60,8,2,40};
// arr.push_back(10);
// arr.push_back(20);
// arr.push_back(30);
// arr.push_back(60);
// arr.push_back(8);
// arr.push_back(2);
// arr.push_back(40);

  int sum = 80;

  for(int i=0; i<arr.size(); i++){
      int element1 = arr[i];

  for(int j=i+1; j<arr.size(); j++){
      int element2 = arr[j];

  for(int k=j+1; k<arr.size(); k++){
      int element3 = arr[k];

    for(int l=k+1; l<arr.size(); l++){
      int element4 = arr[l];

      if(element1 + element2 + element3 + element4 == sum){
          cout << element1 << "," << element2 << "," << element3 << "," <<element4 <<endl;
       }
     }
   }
  }

  }

     return 0;
}
