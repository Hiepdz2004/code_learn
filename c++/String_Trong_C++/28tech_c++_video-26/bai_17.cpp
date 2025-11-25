#include<bits/stdc++.h>
using namespace std;

void slove(){
    string s; int k;
    cin>>s>>k;
    int ans = 0;
    for(int i = 0; i < s.length(); i++){
        int cnt[256] = {0};
        memset(cnt, 0, sizeof(cnt) );
            int dem = 0;
            for(int j = i; j < s.length(); j++){
                if(cnt[s[j]] == 0) ++dem;
                if(dem == k) ++ans;
                if (dem > k) break;
                cnt[s[j]] = 1;
            }
           
    }
    cout<<ans;
}

int main(){
    int t; cin>>t;
    while(t--){
        slove();
    }

    return 0;
    
}