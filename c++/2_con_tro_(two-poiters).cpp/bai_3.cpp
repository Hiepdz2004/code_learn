#include<bits/stdc++.h>
using namespace std;

int main(){
    int n, m; cin>>n>>m;
    int a[n] , b[m];
    for(auto &it : a) cin>>it;
    for(auto &it : b) cin>>it;

    int i = 0, j = 0; long long sum = 0;

    while(i < n && j < m){
       
        if(a[i] == b[j]){
            int tmp = -1, count_a = 0, count_b = 0;
            tmp = a[i];
            while(i < n && a[i] == tmp){
                ++count_a;
                ++i;
            }
            while(j < m && b[j] == tmp){
                ++count_b;
                ++j;
            }
            sum += 1ll * count_a * count_b;
        }

        if(a[i] < b[j]){
            ++i; 
            continue;
        }else if(a[i] > b[j]){
            ++j;
            continue;
            
        }
        
    }
    cout<<sum<<endl;




    return 0;
}