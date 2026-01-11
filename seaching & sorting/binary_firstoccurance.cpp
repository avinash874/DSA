// first occurance

#include<iostream>
#include<vector>
using namespace std;

int firstOcc(vector<int> arr, int target){
    int s = 0;
    int e = arr.size()-1;
    int mid = s + (e-s)/2;
    int ans = -1;

    while(s <= e){
        if(arr[mid] == target){
            //ans store
            ans = -1;
            //left search
            e = mid - 1;
        }
        else if(target < arr[mid]){
            //left me search
            e =mid - 1;
        }
        else if(target > arr[mid]){
            // Right me search
            s = mid + 1;
        }
        mid = s + (e-s)/2;

    }
    return ans;
}

int main(){
    vector<int> v ={1,3,3,3,3,3,3,4,4,4,4,6,7};
    int target = 4;

    int ans = firstOcc(v, target);
    cout << "ans is. "<< ans << endl;

    auto ans2 = lower_bound (v.begin(), v.end(), target);
    cout << "ans2 is" << ans2-v.begin() << endl;
    return 0;
}

// #include<iostream>
// #include<vector>
// using namespace std;

// int firstOcc(vector<int> arr, int target){
//     int s = 0;
//     int e = arr.size()-1;
//     int mid = s + (e-s)/2;
//     int ans = -1;
 
//     while(s <= e){
//         if(arr[mid] == target){
//             // Store the answer
//             ans = mid; // Use `mid` instead of `-1` to store the index
//             // Search on the left side
//             e = mid - 1;
//         }
//         else if(target < arr[mid]){
//             // Search on the left side
//             e = mid - 1;
//         }
//         else if(target > arr[mid]){
//             // Search on the right side
//             s = mid + 1;
//         }
//         mid = s + (e-s)/2;

//     }
//     return ans;
// }

// int main(){
//     vector<int> v = {1, 3, 4, 4, 4, 4, 6, 7}; // Corrected line
//     int target = 4;

//     int ans = firstOcc(v, target);
//     cout << "ans is: " << ans << endl; // Changed ". " to ": " for better readability
//     return 0;
// }
