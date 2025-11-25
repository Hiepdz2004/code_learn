#include<bits/stdc++.h>
using namespace std;
int k, n; int a[105]; set<int> se;


void sinh(){
    int count = 0;
    int i = k;
    while(i >= 1 && a[i] == n - k + i){
        --i;
    }
    if(i == 0){
        cout<<k<<"\n";
    }
    else{
        a[i]++;
        ++count;
        int tmp = 0;
        for(int j = i + 1; j <= k; j++){
            tmp = a[j];
            a[j] = a[j - 1] + 1;
            
        }
        for(int i = 1; i <= k; i++){
            if(se.count(a[i]) == 0){
                ++count;
            }
        }
        cout<<count<<endl;
    }
    

}


int main(){
    int t; cin>>t;
    while(t--){
        cin>>n>>k;
        for(int i = 1; i <= k; i++){
            cin>>a[i];
            se.insert(a[i]);
        }
        sinh();

        


    }


    return 0;

}