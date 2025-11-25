#include<bits/stdc++.h>
#include<ctime>
using namespace std;

/*Tính số Fibonacci dựa trên luỹ thừa ma trận
 kênh youtue (28 tech bài 24) danh sách phát c++ 
 phút thứ 52 (quan trọng) */
#define ll long long
const int MOD = 1e9 + 7;

ll f[1000001];

void init(){
    f[0] = 0;
    f[1] = 1;
    for(int i = 2; i <= 1000000; i++){
        f[i] = f[i - 1] + f[i - 2];
    } 
}

void nhan(ll a[2][2], ll b[2][2]){
    ll res[2][2] = {0};
    for(int i = 0; i < 2; i++){
        for(int j = 0; j < 2; j++){
            for (int k = 0; k < 2; k++){
                res[i][j] += a[i][k] * b[k][j] % MOD;  
            }
        }
    }

    for (int i = 0; i < 2; i++){
        for (int j = 0; j < 2; j++){
            a[i][j] = res[i][j];
        }
    }
}

void powMod(ll n){
    ll res[2][2] = {{1,0},{0,1}};
    ll a[2][2] = {{1,1}, {1,0}};
    while(n){
        if(n % 2 == 1){
            nhan(res, a);
        }
        nhan(a,a);
        n /= 2;
    }
    cout<<res[0][1];
}

int main(){
    // init();
    ll n; cin>>n;
    // cout<<f[n];
    powMod(n);


    

    
    return 0;
}