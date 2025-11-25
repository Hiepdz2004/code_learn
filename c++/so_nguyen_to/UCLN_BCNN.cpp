#include<bits/stdc++.h>
using namespace std;

#define ll long long

int gcd_1(int a, int b){
    while(b != 0){
        int tmp = a % b;
        a = b;
        b = tmp;
    }
    return a;
}

int gcd_2(int a, int b){
    if(a == 0 || b == 0) return a + b;
    while(a != b){
        if(a > b) a -= b;
        else b -= a;
    }
    return a;
}

ll bcnn(int a, int b){
    if(a == 0 || b == 0) return a + b;
    else return a*b/gcd_1(a,b);
}

int main(){
    int a,b; cin>>a>>b;
    cout<<bcnn(a, b);
}