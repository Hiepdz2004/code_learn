#include<bits/stdc++.h>
using namespace std;

#define ll long long

int main(){
    int t; cin>>t;
    while(t--){
    int n,k; cin>>n>>k; int a[1001];
    
    for(int i = 0; i < n; i++) cin>>a[i];
    ll sum = 0, ans = 0, idx = 0;
        for(int i = 0; i < k; i++){
            sum += a[i];
            ans = max(sum, ans);
        }
        for(int i = k; i < n; i++){
            sum = sum - a[i - k] + a[i];
            if(sum > ans){
                ans = sum;
                idx = i - k + 1;
            }
        }
    cout<<ans<<endl;
    for(int i = 0; i < k; i++) cout<<a[idx + i]<<" ";

    }


    return 0;
    


}