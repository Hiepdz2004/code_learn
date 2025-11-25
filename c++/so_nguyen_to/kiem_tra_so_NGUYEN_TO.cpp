#include<bits/stdc++.h>
using namespace std;

 
int a[1000001] = {0};

void sieve(){
    a[0] = a[1] = 1;
    for(int i = 2; i <= 1000; i++){
        if(a[i] == 0){
            for(int j = i*i; j <= 1000000; j += i){
                a[j] = 1;
            }
        }
    }   
}

void sieve_left_to_right(int l, int r){
    int b[r - l + 1];
    for(int i = 0; i < r - l + 1; i++){
        b[i] = 1;
    }
    for(int i = 2; i <= sqrt(r); i++){
        for(int j = max(i * i, (l + i - 1) / i * i); j <= r; j += i){
            b[j - l] = 0;
        }
    }
    for(int i = max(l, 2); i <= r; i++){
        if(b[i - l])
            cout<<i<<" ";
    }
}  

int main(){

// Thuật toán sàng số nguyên tố
    // int n; cin>>n;
    // sieve();
    int l,r;
    cin>>l>>r;
  
    sieve_left_to_right(l, r);

   

    
    return 0;
    
}