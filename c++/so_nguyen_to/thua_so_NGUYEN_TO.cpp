#include<bits/stdc++.h>
using namespace std;

// int a[1000001] = {0};
// bool prime(int n){
//     if(n <= 1) return false;
//     for(int i = 2; i < sqrt(n); i++){
//         if(n % i == 0) return false;
//     }
//     return true;
// }


//phân tích 4: 
//n = 8 thì in ra: 8 = 2^3
//n = 84 thì in ra 84 = 2^2 * 3^1 * 7^1
void pt5(int n){
    cout<<n<<" = ";
    for(int i = 2; i <= sqrt(n); i++){
        if(n % i == 0){
            int tmp = 0;
        while(n % i == 0){
            n /= i;
            ++tmp;
            
        }
        cout<<i<<"^"<<tmp;
        if(n != 1){
            cout<<" * ";
        }
    }
}

    if(n != 1) cout<<n<<"^"<<"1";

}   



int main(){

    int n; cin>>n;
        pt5(n);

   
    
}