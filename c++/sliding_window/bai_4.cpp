#include<bits/stdc++.h>
using namespace std;

bool solve(){
    unordered_set<int> se;

        int n,k; cin>>n>>k;
        int a[n];
        for(auto &it : a) cin>>it;

        for(int i = 0; i < k; i++){
            if(se.find(a[i]) != se.end()) return true;
                se.insert(a[i]);
        }

        for(int i = k; i < n; i++){
            se.erase(a[i - k]);
            if(se.count(a[i])) return true;
            se.insert(a[i]);
        }
        
        return false;

}

int main(){
    int t; cin>>t;
    while(t--){
        if(solve()) cout<<"YES\n";
        else cout<<"NO\n";
    }
    


    return 0;
}