#include<bits/stdc++.h>
using namespace std;

int b[101] = {0};

//LIFO: Last in first out
int tong(int n){
    if(n == 1) return 1;
    return n + tong(n - 1);
    
}

//tính số fibonacci của n
int fibo(int n){
    if(n <= 1) return n;
    if(b[n] != 0) return b[n];
    b[n] = fibo(n - 1) + fibo(n - 2);
    return b[n];
}

//tính tổ hợp chập k của n: C(n,k);
int tohop(int n, int k){
    if(k == 0 || n == k) return 1;
    // if(k == 1 || k == n - 1) return n;
    return tohop(n - 1, k) + tohop(n - 1, k - 1);
}

// Tính ước chung lớn nhất của 2 số nguyên
int GCD(int a, int b){
    if(b == 0) return a;
    return GCD(b, a % b);
}

//tính luỹ thừa của một số bằng thuật toán luỹ thừa nhị phân
int powMod(int a, int b){
    if(b == 0) return 1;
    int x = powMod(a, b/2);
    if(b % 2 == 1)  
        return x * x * a;
    return x * x;    
}

//đếm số lượng chữ số của n
int count(int n){
    if(n < 10) return 1;
    return 1 + count(n / 10);
}

//kiểm tra mảng có phải đối xứng không 
//ví dụ a = 1,2,3,2,1 là mảng đối xứng
int palin(int a[], int l, int r){
    if(a[l] != a[r]) return 0;
    if(l >= r) return 1;
    return palin(a, ++l, --r);
}

int main(){
    // int n,k; cin>>n>>k;
    // cout<<fibo(n)<<"\n";
    // cout<<tong(n)<<"\n";
    // cout<<tohop(n, k)<<"\n";
    // int a,b; cin>>a>>b;
    // cout<<GCD(a,b)<<"\n";
    // cout<<powMod(a, b);
    // cout<<count(n)<<"\n";
    srand(time(NULL));
    int m; cin>>m;
    int a[m];
    for(int &x : a){
        cin>>x;
    }
    for(int x : a) cout<<x<<" ";
    cout<<palin(a, 0, m - 1)<<"\n";


    return 0;
}
