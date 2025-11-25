#include<bits/stdc++.h>
using namespace std;

// bài 38: Xếp hàng sân bay
// Đề bài: C:\Users\admin\Desktop\c++\thuat_toan_sap_xep\de_bai\bai_38_xep_hang_checkin.png

bool cmp(pair<int, int> a, pair<int, int> b){
    return a.first < b.first;
}

int main(){
    int n; cin>>n;
    vector<pair<int, int>> v(n);
    for(int i = 0; i < n; i++){
        cin>>v[i].first>>v[i].second;
    }

    sort(v.begin(), v.end(), cmp);

    int end_time = v[0].first + v[0].second ,time = 0;
    for(int i = 1; i < n; i++){

//cách 1: gán vào một biến duy nhất và thay đổi giá trị của biến sau mỗi lần duyệt
        end_time = max(end_time, v[i].first) + v[i].second;

/*cách 2: thay đổi giá trị v[i] sau mỗi lần duyệt và gán kết quả vào biến
(cách này phải thực hiện sau vì giá trị v[i] đã thay đổi sau mỗi lần duyệt) */

        if(v[i].first < v[i - 1].first + v[i - 1].second){
            v[i].first = v[i - 1].first + v[i - 1].second;
        }
        time = v[i].first + v[i].second;

    }
    cout<<"cach 1: "<<endl;
    cout<<end_time<<endl;
    cout<<"cach 2: "<<endl;
    cout<<time;
    
}