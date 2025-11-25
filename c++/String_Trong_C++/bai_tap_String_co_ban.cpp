#include<bits/stdc++.h>
using namespace std;

#define ll long long



int main(){
    string a = "fdfd",b = "aads";
    if(a > b) cout<<"YES\n";
//sub string (cắt ký tự) trong chuỗi a
// 2 tham số: vị trí bắt đầu muốn cắt, số lượng ký tự muốn cắt
// vd: c = a.substr(1, 2);
// cắt từ vị trí bắt đầu đến cuối
// vd c = a.substr(1) 

    string c = a.substr(1,2);
    cout<<c<<"\n";

//chuyển xâu sang số nguyên int
    string d = "12343";
    int x = stoi(d);
    cout<<x<<"\n";

//chuyển số nguyên sang xâu
    string e = to_string(x);
    cout<<e<<"\n";

// tách các xâu
    string s = "java python    c++";
    stringstream ss(s);
    string tmp;
    while(ss >> tmp){
        cout<<tmp<<" ";
    }




    return 0;

}