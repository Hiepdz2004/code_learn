#include<bits/stdc++.h>
using namespace std;

//bài 30: giao hợp của mảng
// Đề bài: C:\Users\admin\Desktop\c++\thuat_toan_sap_xep\de_bai\Bai_30_giao_hop_cua_mang.png
int main(){
    int n,m; cin>>n>>m;
    int a[n] , b[m];
    map<int, int> mp;

    int l = min(n , m);

    int c[l];

    for(int i = 0; i < n; i++){
        cin>>a[i];
        mp[a[i]] = 0;

    }

    for(int i = 0; i < m; i++){
        cin>>b[i];
        mp[b[i]] = 0;
    }

    sort(a, a + n);
    sort(b, b + m);

    for(auto it : mp){
        cout<<it.first<<" ";
    }

    cout<<endl;
    int i = 0, j = 0;
    while(i < n && j < m){
        if(a[i] == b[j]){
            mp[a[i]] = 1;
            ++i, ++j;
        }else if(a[i] < b[j]){
            ++i;
        }else{
            ++j; 
        }
    }
    
    for(auto it : mp){
        if(it.second == 1) cout<<it.first<<" ";
    }
    

    

}