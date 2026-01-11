// #include<bits/stdc++.h>
// using namespace std;

// int main(){
//     int t;
//     cin >> t;

//     while(t--){
//         long long n,x;
//         cin >> n >> x;
//         vector<long long> points_arr;
//         points_arr.push_back(0);
//         for(int i=0; i<n; i++){
//             long long point;
//             cin >> point;
//             points_arr.push_back(point);
//         }
//         points_arr.push_back(x);
//         n = points_arr.size();

//         long long max_dist_between_points = INT_MIN;
//          for(int i=0; i<n; i++){
//             if(i==n-1)
//             max_dist_between_points = max(max_dist_between_points ,2*(points_arr[i]-points_arr[i-1]));
//             else
//             max_dist_between_points = max(max_dist_between_points ,points_arr[i]-points_arr[i-1]); 
//          }
//          cout << max_dist_between_points << endl;
//     }
//     return 0;
// }

////////////////////////////////////////////////////////////////
// #include<bits/stdc++.h>
// using namespace std;

// int main(){
//     int t;
//     cin >> t;

//     while(t--){
//         long long n, x;
//         cin >> n >> x;
//         vector<long long> points_arr;
//         points_arr.push_back(0); 
//         for(int i = 0; i < n; i++){
//             long long point;
//             cin >> point;
//             points_arr.push_back(point);
//         }
//         points_arr.push_back(x); 
//         n = points_arr.size();

//         long long max_dist_between_points = 0;
//         for(int i = 1; i < n; i++){
//             long long dist = points_arr[i] - points_arr[i-1];
//             max_dist_between_points = max(max_dist_between_points, dist);
//         }
    
//         long long last_segment = 2 * (points_arr[n-1] - points_arr[n-2]);
//         max_dist_between_points = max(max_dist_between_points, last_segment);

//         cout << max_dist_between_points << endl;
//     }
//     return 0;
// }

//////////////////////////////////////////////////////////////////
// #include <bits/stdc++.h>
// using namespace std;

// int main() {
//     int n, m, q;
//     cin >> n >> m >> q;

//     vector<long long> a(n), b(m);
//     long long Sa = 0, Sb = 0;

//     for (int i = 0; i < n; i++) {
//         cin >> a[i];
//         Sa += a[i];
//     }

//     for (int j = 0; j < m; j++) {
//         cin >> b[j];
//         Sb += b[j];
//     }

//     unordered_set<long long> possible_diffs_a, possible_diffs_b;

//     for (int i = 0; i < n; i++) {
//         possible_diffs_a.insert(Sa - a[i]);
//     }

//     for (int j = 0; j < m; j++) {
//         possible_diffs_b.insert(Sb - b[j]);
//     }

//     while (q--) {
//         long long x;
//         cin >> x;

//         bool possible = false;

       
//         for (long long d : possible_diffs_a) {
//             if (d == 0) {
//                 if (x == 0) {
//                     possible = true;
//                     break;
//                 }
//             } else if (x % d == 0) {
//                 long long required = x / d;
//                 if (possible_diffs_b.count(required)) {
//                     possible = true;
//                     break;
//                 }
//             }
//         }

//         cout << (possible ? "Yes" : "No") << endl;
//     }

//     return 0;
// }



    def max_slime_power(A):
    N = len(A)
    max_final_power = 0

    for M in range(N):
      
        M_power = A[M]

        LeftPower = 0
        if M > 0:
            LeftPower = A[M - 1]
            for i in range(M - 2, -1, -1):
                # Two options to merge slimes
                opt1 = max(0, LeftPower - A[i])
                opt2 = max(0, A[i] - LeftPower)
                LeftPower = min(opt1, opt2)
       
        if M > 0:
           
            opt1 = max(0, M_power - LeftPower)
           
            opt2 = max(0, LeftPower - M_power)
            M_power = max(opt1, opt2)

        
        RightPower = 0
        if M < N -1:
            RightPower = A[M + 1]
            for i in range(M + 2, N):
              
                opt1 = max(0, RightPower - A[i])
                opt2 = max(0, A[i] - RightPower)
                RightPower = min(opt1, opt2)
        
        if M < N -1:
            
            opt1 = max(0, M_power - RightPower)
            
            opt2 = max(0, RightPower - M_power)
            M_power = max(opt1, opt2)

        
        if M_power > max_final_power:
            max_final_power = M_power

    return max_final_power

T = int(input())
for _ in range(T):
    N = int(input())
    A = list(map(int, input().split()))
    result = max_slime_power(A)
    print(result)