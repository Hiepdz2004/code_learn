#include<bits/stdc++.h>

using namespace std;

int main(){
    int arr[10];
    for(int i = 0; i < 10; i++){
        cin>>arr[i];
    }
    int min = INT_MIN, max = INT_MAX;
    min = arr[0];
    max = arr[0];

    for(int i = 0; i < 10; i++){
        if(min < arr[i]){
            min = arr[i];
        }
        if(max > arr[i]){
            max = arr[i];
        }
    }
     
    cout<<"max = "<<max<<endl;
    cout<<"min = "<<min<<endl;
    
    
    int cnt[max];
    for(int i = 0; i <= max; i++){
        for(int j = 0; j < 10; j++){
            if(i == arr[j]){
                cnt[i]++;
            }
            else{
                cnt[i] = 0;
            }
        }
    }
    
    for (int i = 0; i <= max; i++){
        cout<<cnt[i]<<" ";
    }



}