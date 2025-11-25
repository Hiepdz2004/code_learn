#include<bits/stdc++.h>
using namespace std;

#define ll long long

int main(){

    int n, k; cin>>n>>k;
    int a[n];
    for(auto &it : a) cin>>it;

    ll sum = 0, r, l = 0, ans = 0, tmp = INT_MAX;
    for(int r = 0; r < n; r++){
        sum += a[r];
        while(sum >= k){
            if(sum <= tmp){
                tmp = sum;
                ans += r - l + 1;
            }
            sum -= a[l];
            ++l;
        }
    }
    cout<<ans<<endl;

    return 0;
}