#include<bits/stdc++.h>
using namespace std;

// bai_23 cặp số có tổng nhỏ hơn K
// C:\Users\admin\Desktop\c++\thuat_toan_sap_xep\de_bai\cap_so_co_tong_nho_hon_k.png

int bs_last(int a[], int left, int right, int x){
    int res = -1;
    while(left <= right && a[left] < x){
        int m = (left + right)/2;
        if(a[m] == x){
            right = m + 1;

        }
          else if(a[m] < x){
            res = m;
            left = m + 1;
        }
        else if(a[m] > x){
            right = m - 1;
        }
    }
    
    return res;
}


int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t,n;
    cout<<"nhap t: "<<endl; 
    
    cin>>t;

    while(t--){
        int ans = 0;
        cout<<"nhap k: "<<endl;
        int k; cin>>k;
        cout<<"nhap n: "<<endl;
        cin>>n;
        int a[n];
        cout<<"nhap cac phan tu "<<endl;
        for(int i = 0; i < n; i++){
            cin>>a[i];
             
        }
        sort(a, a + n);
        for(int i = 0; i < n; i++){
            int l = bs_last(a, i + 1, n - 1, k - a[i]);
            if(l != -1){
                ans += l - i;
            }
        }    
        cout<<ans;
        cout<<endl;
    }  

    return 0;
}