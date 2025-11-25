#include<bits/stdc++.h>
using namespace std;

//bài 32: sắp xếp chữ số
// Đề bài: C:\Users\admin\Desktop\c++\thuat_toan_sap_xep\de_bai\bai_32_sap_xep_chu_so.png


int main(){
    int t; cin>>t;
    while(t--){
        int n; cin>>n;
        int a0[10] = {0};
//cách 1: chia lấy phần dư
        cout<<"cach 1: chia lay phan du"<<endl;
        for(int i = 0; i < n; i++){
            int x; cin>>x;

            while(x > 0){
                a0[x % 10] = 1;
                x /= 10;
            }
        }
        for(int i = 0; i < 10; i++){
            if(a0[i]) cout<<i<<" ";
        }
        cout<<endl;

//cách 2: chuyển sang dạng chuỗi ký tự số để xử lý
        cout<<"cach 2: chuyen sang dang chuoi de xu ly"<<endl;
        cin.ignore();
        string s; 
        getline(cin ,s);
        int a[10] = {0};
        for(char x : s){
            if(isdigit(x)){
                a[x - '0'] = 1;
            }
        }

        for(int i = 0; i < 10; i++){
            if(a[i]) cout<< i <<" ";
        }
        cout<<endl;
    }


    return 0;    
}