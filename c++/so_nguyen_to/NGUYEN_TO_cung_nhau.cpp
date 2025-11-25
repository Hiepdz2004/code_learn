#include<bits/stdc++.h>
using namespace std;

#define ll long long

long long gcd(long long a, long long b){
    if(b == 0){
        return a;
    }
    return gcd(b, a % b);
}

//phi hàm Euler 
//giả sử n = 60; 60 = 2^2*3*5
// 60 * (1 - 1/2) * (1-1/3) * (1-1/5) = 16
ll sieve(long long n){
    float first = n;
    for(int i = 2; i <= sqrt(n); i++){
        if(n % i == 0){
            while(n % i == 0){
                n /= i;
            }
            first -= first/i;
        }
    }
    if(n != 1){
        first -= first/n;
    } 
    return first;
}


int main(){
    long long n; cin>>n;
    cout<<sieve(n);
   
}