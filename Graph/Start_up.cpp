#include<iostream>
using namespace std;

void coderAbhi27(){
    int n,k;
    cin >> n >> k;
    vector<int> sum(k+1,0);
    for(int i=0; i<k; i++){
        int b,c;
        cin >> b >> c;
        sum[b] += c;
    }
    sort(sum.rbegin(), sum.rend());
    int ans = 0;
    for(int i=0; i<min(n,k); i++){
        ans += sum[i];
    }
    cout << ans << '\n';
}

int main(){
    
    return 0;
}

