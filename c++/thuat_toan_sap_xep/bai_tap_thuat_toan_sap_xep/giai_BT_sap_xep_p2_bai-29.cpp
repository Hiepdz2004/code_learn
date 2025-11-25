#include<bits/stdc++.h>
using namespace std;

//Bài tập sắp xếp:
//Bài 29: // C:\Users\admin\Desktop\c++\thuat_toan_sap_xep\de_bai\bai_29_thuat_toan_sap_xep.png

int x;

bool sort_by_abs(pair<int, int> a, pair<int, int> b){
    if(abs(x - a.first) != abs(x - b.first)){
        return abs(x - a.first) < abs(x - b.first);
    }
    return a.second < b.second;
}

int main(){
ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t,n;
    cout<<"nhap t: "<<endl; 
    
    cin>>t;

    while(t--){
        int ans = 0;
        // cout<<"nhap k: "<<endl;
        // int k; cin>>k;

        cout<<"nhap x: "<<endl;
        cin>>x;

        cout<<"nhap n: "<<endl;
        cin>>n;

        pair<int, int > p[n];

        int a[n];
        cout<<"nhap cac phan tu "<<endl;

        for(int i = 0; i < n; i++){
            cin>>p[i].first; 
            p[i].second = i;
        }

        sort(p, p + n, sort_by_abs);

        for(pair<int, int> it : p){
            cout<<it.first<<" ";
        }



    }

    return 0;
}