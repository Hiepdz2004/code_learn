#include<bits/stdc++.h>
using namespace std;
int n, ok; 
int a[100];


void khoitao(){
    for(int i = 1; i <= n; i++){
        a[i] = i; 
    }
}

void sinh(){
    int i = n - 1;
    while(a[i] > a[i + 1] && i >= 1){
        --i;
    }
    if(i == 0){
        ok = 0;
    }
    else{
        int j = n;
        while(a[i] > a[j]){
            --j;
        }
        swap(a[i], a[j]);
//cách 1: dùng 2 con trỏ
        int l = i + 1, r = n;
        while(l <= r){
            swap(a[l], a[r]);
            ++l, --r;
        }
    }

//cách 2: dùng hàm reverse để đảo ngược mảng
    // reverse(a + i + 1, a + n + 1);
    
}

void sinh1(){
    next_permutation(a + 1, a + n + 1);

    for(int i = 1; i <= n; i++){
        cout<<a[i]<<" ";
    }
    cout<<endl;

}

int main(){
    cin>>n;
    ok = 1;
    khoitao();
    while(ok){
        for(int i = 1; i <= n; i++){
            cout<<a[i];
        }
        cout<<endl;
        sinh();

    }

    return 0;
    
}