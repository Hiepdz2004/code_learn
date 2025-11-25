#include<bits/stdc++.h>
using namespace std;

// Bài 33: đổi chỗ ít nhất
// đường dẫn: C:\Users\admin\Desktop\c++\thuat_toan_sap_xep\de_bai\bai_33_doi_cho_it_nhat.png

int main(){
    int n; cin>>n;
    vector<pair<int,int>> v(n);
    for(int i = 0; i < n; i++){
        int x; cin>>x;
        v[i].first = x;
        v[i].second = i;
    }
   
    sort(v.begin(), v.end());
    for(auto it : v){
        cout<<it.first<<" "<<it.second<<endl;
    }

    int ans = 0;
    for(int i = 0; i < n; i++){
        if(v[i].second != i){
            swap(v[i].first, v[v[i].second].first);
            swap(v[i].second, v[v[i].second].second);
            if(v[i].second != i) --i;
            ++ans;
       
        }
    }
    cout<<ans<<endl;


    return 0;

}