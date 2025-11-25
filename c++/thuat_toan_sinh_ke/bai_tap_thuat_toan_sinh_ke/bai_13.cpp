#include<bits/stdc++.h>
#include <string>

using namespace std;
int n, ok, k; 
string s;


void sinh(){
    int i = n - 1;
    while(i >= 0 && s[i] == 'B'){
        s[i] = 'A';
        --i;
    }

    if(i == -1){
        ok = 0;
    }
    else{
        s[i] = 'B';
    }
}

bool check(){
    int ans = 0, dem = 0;
    for(int i = 0; i < n; i++){
        if(s[i] == 'A'){
            ++dem;
        }
        else{
            dem = 0;
        }
        if(dem > k){
            return false;
        }
        if(dem == k){
            ++ans;
        }
        
    }

    return ans == 1;
}


int main(){
        int count = 0;
        string list_check = "";
        ok = 1;
        cin>>n>>k;
        for(int i = 0; i < n; i++){
            s += 'A';
        }
        while(ok){
            if(check()){
                // for(int i = 0; i < n; i++){
                //     cout<<s[i];
                // }
                // cout<<endl;
                ++count;
                list_check += s+"\n";


            }
            
            sinh();
        }
        cout<<count<<"\n";
        cout<<list_check;
    
    return 0;

}