#include<bits/stdc++.h>
using namespace std;

//Bài 29: điền số còn thiếu
//đường dẫn C:\Users\admin\Desktop\c++\thuat_toan_sap_xep\de_bai\bai_28_dien_so_con_thieu.png

int main(){
int t, n; cin>>t;
    while(t--){
    cin>>n;
    long long a[100000] = {0}; 

    int l = INT_MAX, r = INT_MIN;
    for(int i = 0; i < n; i++){
        int x; cin>>x;
        l = min(l , x);
        r = max(r, x);
        a[x] = 1;
    }
    int ans = 0;
    for(int i = l; i <= r; i++){
        if(a[i] == 0){
            cout<<i<<" ";
            ++ans;
        }
    }
    cout<<endl;
    cout<<ans<<endl;



    }


    return 0;
}