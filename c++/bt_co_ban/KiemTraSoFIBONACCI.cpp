#include<bits/stdc++.h>
using namespace std;
using namespace std::chrono;

#define ll long long
void Kiemtra(ll n){
    cout<<"1 1 ";
    long long fn3;
    long long fn2 = 1, fn1 = 1;
    for (int i = 3; i <= n; i++){
        fn3 = fn1 + fn2;
        cout<<fn3<<" ";
        fn2 = fn1;
        fn1 = fn3;

    } 
}



//không nên sử dụng 2 hàm bên dưới
int fiboBasic(int n){
    if(n <= 1) return n;
    return fiboBasic(n - 1) + fiboBasic(n - 2);
}

int dp[10000001] = {0};
int fibo(int n){
    if(n <= 1) return n;
    if(dp[n] != 0) 
        return dp[n];
    dp[n] = fibo(n - 1) + fibo(n - 2);
    return dp[n];
}

ll check_fibo(ll n){
    if(n <= 1) return 1;
    ll fn2 = 0, fn1 = 1;
        for(ll i = 3; i <= 93; i++){
            ll fn3 = fn2 + fn1;
            if(n == fn3){
                return 1;
            }
            fn2 = fn1;
            fn1 = fn3;
        }
        return 0;
}


int main(){
    ll n;
    cin>>n;
    cout<<fibo(n)<<"\n";
    // dp[1] = dp[2] = 1;
    Kiemtra(n);
    cout<<endl;
    if(check_fibo(n)) cout<<n<<" la so Fibonacci"<<endl;
    else cout<<n<<" khong phai la so Fibonacci"<<endl;

    return 0;
}