#include<bits/stdc++.h>
using namespace std;
int n;
int a[1001];

void sinh(){
    int i = n - 1;
    while(a[i] >= a[i + 1] && i >= 1){
        --i;
    }
    if(i == 0){
        cout<<"Biggest";
    }
    else{
        int j = n;
        while(a[i] >= a[j]){
            --j;
        }

        swap(a[i], a[j]);

        reverse(a + i + 1, a + n + 1);
        

        for(int i = 1; i <= n; i++){
            cout<<a[i]<<" ";
        }
    }
    cout<<endl;

}

int main(){
    int t; cin>>t;
    while(t--){
        cin>>n;
        for(int i = 1; i <= n; i++){
            cin>>a[i];
        }
        sinh();
    }

    return 0;
}