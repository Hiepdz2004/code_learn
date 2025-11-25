#include<bits/stdc++.h>
using namespace std;

int main(){
    int n;
    int a[n];
    cin>>n;
    for(int i = 0 ; i<n ; i++){
        cin>>a[i];
    } 


int max = 0, min = INT_MAX;
for(int i = n ; i>= 0 ; i--){
    if(max < a[i]){
        max = a[i];
    }
    } 
for(int i = 0 ; i<n ; i++){
        if(min > a[i]){
            min = a[i];
        }
    } 
cout<<max<<" "<<min<<endl;

}
