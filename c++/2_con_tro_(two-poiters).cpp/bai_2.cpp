#include<bits/stdc++.h>
using namespace std;

int main(){
int n, m; cin>>n>>m;
    int a[n], b[m];
    for(auto &it : a) cin>>it;
    for(auto &it : b) cin>>it;

    int i = 0, j = 0;
    while(j < m){
        while(i < n && a[i] < b[j]){
            ++i;
        }
        cout<<i<<" ";
        ++j;
    }
    

    return 0;
}
