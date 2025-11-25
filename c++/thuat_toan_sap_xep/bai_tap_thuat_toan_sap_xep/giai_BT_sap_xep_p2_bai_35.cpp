#include<bits/stdc++.h>
using namespace std;

// bài 35: giao của ba dãy số
// Đề bài: C:\Users\admin\Desktop\c++\thuat_toan_sap_xep\de_bai\bai_35_giao_cua_3_day_so.png

int main(){
int t,n1,n2,n3; cin>>t;
    while(t--){
        cin>>n1>>n2>>n3;
        int a[n1], b[n2], c[n3];

        for(int &it : a) cin>>it;
        for(int &it : b) cin>>it;
        for(int &it : c) cin>>it;

        int i = 0, j = 0, k = 0;
        vector<int> v;
        while(i < n1 && j < n2 && k < n3){
            if(a[i] > b[j] && a[i] > c[k]){
                ++j, ++k;
            } else if(b[j] > a[i] && b[j] > c[k]){
                ++i, ++k;
            }else if(c[k] > a[i] && c[k] > b[j]){
                ++j, ++i;
            }else{
                v.push_back(a[i]);
                ++i, ++j, ++k;
            }
        }
        if(v.size() == 0)
            cout<<"-1"<<endl;
        else for(int it : v) cout<<it<<" ";
        
        cout<<endl;
    
    }



    return 0;

}