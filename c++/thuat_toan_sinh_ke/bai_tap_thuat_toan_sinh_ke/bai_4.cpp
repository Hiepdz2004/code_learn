#include<bits/stdc++.h>
using namespace std;
char a[26];  int n, ok;

//cách 1: dựa vào xâu nhị phân để hoán vị A và B
void khoitao(){
    for(int i = 1; i <= n; i++){
        a[i] = 'A';
    }
}

void sinh(){
    int i = n;
    while(i >= 1 && a[i] == 'B'){
        a[i] = 'A';
        --i;
    }
    if(i == 0){
        ok = 0;
    }
    else 
        a[i] = 'B';
}


int main() {
    int t; cin>>t;
    while(t--){
    cin>>n;
    ok = 1;
    khoitao();
        while(ok){
            for(int i = 1; i <= n; i++){
                cout<<a[i];
            }
            cout<<" ";
            sinh();
        }
        cout<<"\n";
    }
        
    

    return 0;
}