#include<bits/stdc++.h>
using namespace std;

//cách 1: duyệt từ 1 đến sqrt(n) và đếm sau mỗi lần duyệt và tính tổng ước số của số nguyên tố
void kiemtra(int n){
    int count = 0, sum = 0;
    for(int i = 1; i <= sqrt(n); i++){
        if(n % i == 0){
            if(i != n / i){ 
                sum += (i + n / i);
                count += 2;
            }
            else {
                sum += i;
                ++count;
            }
        }  
    }
    cout<<sum<<endl;
    cout<<count<<endl;
    
}

//cách 2: sử dụng công thức: n = p1 ^ l1 + p2 ^ l2 + .... + pk ^ lk
void hammu(int n){
    int count = 1;
    for(int i = 2; i <= sqrt(n); i++){
            int tmp = 0;
            while(n % i == 0){
                ++tmp;
                n /= i;
            }
            count *= (tmp+1);
        
    }   
    if(n != 1) 
    count *= 2;
    cout<<count<<endl;
}

int main(){
    int n; cin>>n;
    kiemtra(n);
    hammu(n);

}