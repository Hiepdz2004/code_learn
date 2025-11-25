#include<bits/stdc++.h>
using namespace std;

#define ll long long
//nghịch đảo module kênh youtue (28 tech bài 24) danh sách phát c++
//cách 1: sử dụng biến toàn cục
ll x, y, d;
void extended(ll a, ll b){
    if(b == 0) {
        x = 1;
        y = 0;
        d = a;
    }else{
        extended(b, a % b);
        ll tmp = x;
        x = y;
        y = tmp - a/b * y;
    }
}

//cách 1: sử dụng Euclid mở rộng
void inverse1(ll a, ll m){
    extended(a, m);
    if(d != 1){
        cout<<"NOT module";
    }
    else{
        cout<<(x % m + m) % m<<endl;
    }
}


ll powMod(ll a, ll b, ll m){
    ll res = 1;
    a %= m;
    while(b){
        if(b % 2 == 1){
            res *= a;
            res %= m;
        }
        a *= a;
        a %= m;
        b /= 2;
    }
    return res;
}
//cách 2: sử dụng phi hàm Euler điều kiện m phải là (số nguyên tố)
void inverse2(ll a, ll m){
    cout<<powMod(a, m - 2, m)<<"\n";
}



int main(){
    ll a,m; cin>>a>>m; 
    inverse1(a,m);
    inverse2(a,m);
    return 0;
}