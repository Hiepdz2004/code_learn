#include<bits/stdc++.h>
using namespace std;

bool solve(){
    int n, k, t; cin>>n>>k>>t;
        int a[n];
        for(auto &it : a) cin>>it;
        multiset<int> ms;
        for(int i = 0; i < k; i++){
            auto it = ms.lower_bound(a[i] - t);            
            if(it != ms.end() && *it <= a[i] + t){
                return true;
            }
            ms.insert(a[i]);
        }
        for(int i = k; i < n; i++){
            ms.erase(ms.find(a[i - k]));
            auto it = ms.lower_bound(a[i] - t);
            if(it != ms.end() && *it <= a[i] + t){
                return true;
            }
            ms.insert(a[i]);

        }
        return false;

}

int main(){
    int t; cin>>t;
    while(t--){
        cout<<solve();


    }
    



    
    return 0;

}