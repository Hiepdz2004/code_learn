#include<bits/stdc++.h>
using namespace std;

#define ll long long

/*cách 1: Tính tích của các lũy thừa của a 
theo phân tích thừa số nguyên tố của b (b số nguyên tố)
*/
ll pow_1(ll a, ll b){
    ll tmp = 1;
    for(int i = 2; i <= sqrt(b); i++){
        while(b % i == 0){
            tmp = tmp * pow(a,i);
            b /= i;
        }
    }
    if(b != 1) tmp = tmp * pow(a,b);
    return tmp;
}

//cách 2 sử dụng luỹ thừa nhị phân
ll pow_2(int a, int b){
    ll res = 1;
    while(b){
        if(b % 2 == 1){
            res *= a;
        }
        b /= 2;
        a *= a;
    }
    return res;
} 



ll pow_3(int a, int b){
    if(b == 0) return 1;
    ll x = pow_3(a, b/2);
    if (b % 2 == 1) return x * x * a;
    else return x * x;
}

int main(){
    ll a, b; cin>>a>>b;
    cout<<pow_3(a, b)<<endl;
}