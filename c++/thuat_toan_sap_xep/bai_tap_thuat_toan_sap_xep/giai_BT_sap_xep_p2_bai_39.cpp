#include<bits/stdc++.h>
using namespace std;

// bài 39: Cặp phần tử có tổng gần 0 nhất
// Đề bài: C:\Users\admin\Desktop\c++\thuat_toan_sap_xep\de_bai\bai_39_phan_tu_co_tong_gan_0.png

bool cmp(pair<int, int> a, pair<int, int> b){
    if(abs(a.first) != abs(b.first)){
        return abs(a.first) < abs(b.first);
    }
    return a.second < b.second;
}

int main(){
    int n,t; cin>>t;
    while(t--){
        cin>>n;
        vector<pair<int, int>> v(n);
        for(int i = 0; i < n; i++){
            cin>>v[i].first;
            v[i].second = i;
        }
        sort(v.begin(), v.end(), cmp);
        long long res, sum = INT_MAX, idx;
        for(int i = 1; i < n; i++){
            int tmp = abs(v[i].first) + abs(v[i - 1].first);
            cout<<tmp<<endl;
            if(tmp < sum){
                sum = tmp;
                res = v[i].first + v[i - 1].first;
                idx = min(v[i].second, v[i - 1].second);
            }
            else if(tmp == sum){
                if(idx > min(v[i].second, v[i - 1].second)){
                res = v[i].first + v[i - 1].first;
                idx = min(v[i].second, v[i - 1].second);
                }
            }
        }
        cout<<res<<endl;
    } 

    return 0;
}