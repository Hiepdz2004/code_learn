#include<bits/stdc++.h>
using namespace std;

// bài 34: đếm số cặp x^y > y^x
// Đề bài: C:\Users\admin\Desktop\c++\thuat_toan_sap_xep\de_bai\bai_34_dem_cap_x_y.png


int main(){
    int t,n,m; cin>>t;
    while(t--){
        int ans = 0;
        cin>>n>>m;
        int x[n], y[m];
        for(int i = 0; i < n; i++){
            cin>>x[i];
        }
        for(int i = 0; i < m; i++){
            cin>>y[i];
        }
        sort(y, y + m);


    for(int i = 0; i < n; i++){

        if(x[i] == 2 || x[i] == 4){
            auto upper_1 = upper_bound(y, y + m, 1);
            auto upper_4 = upper_bound(y, y + m, 4);
            if(upper_1 != y + m){
                ans += (upper_1 - y);
            }
            if(upper_4 != y + m){
                ans += m - (upper_4 - y);
            }
        }
        else if(x[i] == 3){
            auto lower_3 = lower_bound(y, y + m, 3);
            auto upper_3 = upper_bound(y, y + m, 3);
            if(lower_3 != y + m){
                ans += (lower_3 - y);
            }
            if(upper_3 != y + m){
                ans += m - (upper_3 - y);
            }
        }else if(x[i] >= 5){
            auto upper_1 = upper_bound(y, y + m, 1);
            auto upper_5 = upper_bound(y, y + m, x[i]);
            if(upper_1 != y + m){
            ans += (upper_1 - y);
            }
            if(upper_5 != y + m){
            ans += m - (upper_5 - y);
            }
        }
    }
    cout<<ans;



}




       return 0;

}