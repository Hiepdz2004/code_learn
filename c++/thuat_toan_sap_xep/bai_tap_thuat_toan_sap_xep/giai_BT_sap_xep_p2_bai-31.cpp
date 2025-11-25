#include<bits/stdc++.h>
using namespace std;

// bài 31: sắp xếp lại dãy con
// Đề bài: C:\Users\admin\Desktop\c++\thuat_toan_sap_xep\de_bai\Bai_30_giao_hop_cua_mang.png


int main(){
    int n; cin>>n;
    int a[n], b[n];
    vector<int> v;
    for(int i = 0; i < n; i++){
        cin>>a[i];
        b[i] = a[i];
    }
    sort(b, b + n);
    for(int it : b) cout<<it<<" ";
    cout<<endl;
    for(int i = 0; i < n; i++){
        if(a[i] != b[i]){
            v.push_back(i);
        }
    }
    int min = *min_element(v.begin(), v.end());
    int max = *max_element(v.begin(), v.end());
    cout<<min + 1<<" "<<max + 1;
}