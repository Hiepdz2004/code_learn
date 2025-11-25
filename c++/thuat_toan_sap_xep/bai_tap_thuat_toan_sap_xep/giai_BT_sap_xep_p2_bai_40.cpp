#include<bits/stdc++.h>
using namespace std;

// bai_40 Số lặp đầu tiên trong mảng
// C:\Users\admin\Desktop\c++\thuat_toan_sap_xep\de_bai\bai_40_so_lap_dau_tien.png

int b[1000001] = {0};


int main(){
    int t; cin>>t;
    while(t--){
        int n; cin>>n;
        int a[n];
        for(int i = 0; i < n; i++){
            cin>>a[i];
        }
         int ans = -1;
    set<int> se;
    for(int i = 0; i < n; i++){
            if(b[a[i]]){
                cout<<a[i]<<endl;
                ans = 0;
                break;
            }
            b[a[i]] = 1;
            se.insert(a[i]);
        }
        if(ans == -1) cout<<ans<<endl;
        for(auto it : se) b[it] = 0; 
    
    }



    return 0;
}