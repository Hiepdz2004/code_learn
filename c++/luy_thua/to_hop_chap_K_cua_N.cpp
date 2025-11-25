#include<bits/stdc++.h>
using namespace std;

#define ll long long
//nghịch đảo module kênh youtue (28 tech bài 24) danh sách phát c++
//phút 40+ (quan trọng)
const int MOD = 1e9 + 7;
ll c[101][101];

void tohop(){
    for(int i = 0; i <= 100; i++){
        for(int j = 0; j <= i; j++){
            if(j == 0 || j == i) c[i][j] = 1;
            else{
                c[i][j] = c[i - 1][j] + c[i - 1][j - 1];
                c[i][j] %= MOD;
            }
        } 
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

ll inverse(ll a, ll b){
    int inverSe = powMod(b, MOD - 2, MOD);
    return (a % MOD * inverSe) % MOD;
}

ll f[1000001];
int main(){
    // tohop();
    ll a,b; cin>>a>>b;
    // cout<<c[a][b];

    f[0] = 1;
    for(int i = 1; i <= a; i++){
        f[i] = f[i - 1] * i;
        f[i] %= MOD;
    }
    cout<<inverse(f[a], f[b] * f[a - b]);
    return 0;
}