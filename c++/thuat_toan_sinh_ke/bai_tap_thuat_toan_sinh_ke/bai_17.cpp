#include<bits/stdc++.h>
using namespace std;
int a[505];
#define ll long long

int n, ok; 
vector<ll> v;


void sinh(string &s){
    int i = s.length() - 1;
    while(i >= 0 && s[i] == '9'){
        s[i] = '0';
        --i;
    }
    if(i == -1){
        ok = 0;
    }
    else 
        s[i] = '9';
    }


int main(){
    string s(10, '0');

    ok = 1;
    sinh(s);
    while(ok){
        v.push_back(stoll(s));
        sinh(s);
    }

    for(int i = 1; i <= 500; i++){
        for(auto it : v){
            if(a[i] == 0 && it % i == 0){
                a[i] = it;
                break;
            }
        }
    }

    int t; cin>>t;
    while(t--){

        int x; cin>>x;
        if(x != 0){
            cout<<a[x]<<endl;
        }
    }

    return 0;


}