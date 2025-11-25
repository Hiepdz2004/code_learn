#include<bits/stdc++.h>
using namespace std;
int n; 
int a[100];

//cách 1: sinh hoán vị với hàm code
void sinh(){
    int i = n - 1;
    while(a[i] > a[i + 1] && i >= 1){
        --i;
    }
    if(i == 0){
        for(int i = n; i >= 1; --i){
            cout<<a[i]<<" ";

        }
    }
    else{
        int j = n;
        while(a[i] > a[j]){
            --j;
        }

        swap(a[i], a[j]);

        int l = i + 1, r = n;
        while(l <= r){
            swap(a[l], a[r]);
            ++l, --r;
        }

        for(int i = 1; i <= n; i++){
            cout<<a[i]<<" ";
        }
    }
    cout<<endl;

}

//cách 2: sử dụng hàm sinh kế tiếp có sẵn trong thư viện
void sinh1(){
    next_permutation(a + 1, a + n + 1);

    for(int i = 1; i <= n; i++){
        cout<<a[i]<<" ";
    }
    cout<<endl;

}


int main(){
    int t; cin>>t;
    while (t--){
        cin>>n;
        
        for(int i = 1; i <= n; i++){
            cin>>a[i];
        }
        sinh();
    }
    
    

        


    return 0;
    
}