#include<bits/stdc++.h>
using namespace std;

// bài 36: sắp xếp chẵn lẻ
// Đề bài: C:\Users\admin\Desktop\c++\thuat_toan_sap_xep\de_bai\bai_36_sap_xep_chan_le.png

int main(){
int t; cin>>t;
vector<int> v1, v2;

    while(t--){
        int n; cin>>n;
        int a[10];
        for(int i = 0; i < n; i++){
            cin>>a[i];
            if(a[i] % 2 != 0){
                v1.push_back(a[i]);
            }
            else{
                v2.push_back(a[i]);
            }
        }
        sort(v1.begin(), v1.end(), greater<int>());
        sort(v2.begin(), v2.end());

        int j = 0, k = 0;

        for(int i = 0; i < n; i++){
            if(a[i] % 2 != 0){
                cout<<v1[j]<<" ";
                ++j;
            }else{
                cout<<v2[k]<<" ";
                ++k;
            }
        }

        cout<<endl;

    }
    return 0;
    
}