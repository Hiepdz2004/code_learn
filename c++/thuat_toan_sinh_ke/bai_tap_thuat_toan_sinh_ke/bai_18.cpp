#include<bits/stdc++.h>
using namespace std;

int n, ok; 
int a[100];

void khoitao(){
    for(int i = 1; i <= n; i++){
        a[i] = 0;
    }
}

void sinh(){
    int i = n;
    while(i >= 1 && a[i] == 1){
        a[i] = 0;
        --i;
    }
    if(i == 0){
        ok = 0;
    }
    else 
        a[i] = 1;
}



bool check(){
    if(a[1] == 0 || a[n] == 1) return false;
    for(int i = 1; i < n - 1; i++){
        if(a[i] == 1 && a[i + 1] == 1) return false;
    }
    return true;
}

int main(){
    int t; cin>>t;
    while(t--){
        ok = 1;
        cin>>n;
        khoitao();
        while(ok){
            if(check()){
                for(int i = 1; i <= n; i++){
                    if(a[i] == 0){
                        cout<<"A";
                    }
                    else cout<<"H";
                }
                cout<<endl;
            }
            sinh();
        }

            



    }
    

    return 0;
}