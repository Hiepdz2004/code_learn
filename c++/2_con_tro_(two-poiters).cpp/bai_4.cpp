#include<bits/stdc++.h>
using namespace std;


#define ll long long
int main(){
    int n, k; cin>>n>>k;
    int a[n];
    for(auto &it : a) cin>>it;

    ll sum = 0, r, l = 0, ans = INT_MIN;
    for(int r = 0; r < n; r++){
        sum += a[r];
        while(sum > k){
            sum -= a[l];
            ++l;
        }
        ans = max(ans, r - l + 1);
    }
    cout<<ans<<endl;




    return 0;
}