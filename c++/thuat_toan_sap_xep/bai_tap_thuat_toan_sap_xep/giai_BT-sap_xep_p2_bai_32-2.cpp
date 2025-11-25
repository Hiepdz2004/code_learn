#include<bits/stdc++.h>
using namespace std;

// bài 32.2: sắp xếp chữ số
// Đề bài: C:\Users\admin\Desktop\c++\thuat_toan_sap_xep\de_bai\bai_32.2_sap_xep_theo_tan_xuat.png

map<int,int> mp;
bool sort_by_function(int a, int b){
    if(mp[a] != mp[b]){
        return mp[a] > mp[b];
    }
    return a < b;
}

int main(){
    int n,t; cin>>t;
    while(t--){
        cin>>n;
        int a[n];
        for(int i = 0; i < n; i++){
            cin>>a[i];
            ++mp[a[i]];
        }
        sort(a, a + n, sort_by_function);
        for(int it : a) cout<<it<<" ";
        cout<<endl;
        mp.clear();
    }

}