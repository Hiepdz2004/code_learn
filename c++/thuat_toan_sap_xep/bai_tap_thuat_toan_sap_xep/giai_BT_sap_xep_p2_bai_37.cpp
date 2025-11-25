#include<bits/stdc++.h>
using namespace std;

// bài 37: biểu thức nhỏ nhất
// Đề bài: C:\Users\admin\Desktop\c++\thuat_toan_sap_xep\de_bai\bai_37_bieu_thuc_nho_nhat.png

int main(){
    int t = 1;
    while(t--){
        int n,k; cin>>n>>k;
        int a[n];
        for(int i = 0; i < n; i++){
            cin>>a[i];
        }
        
        sort(a + 1, a + n, greater<int>());
        int sum = a[0];
        for(int i = 1; i < n; i++){
            if(k > 0){
                sum += a[i];
            }else{
                sum -= a[i];

            }
                --k;

        }

        cout<<sum<<endl;
    }
}