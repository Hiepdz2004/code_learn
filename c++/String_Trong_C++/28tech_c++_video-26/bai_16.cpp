#include<bits/stdc++.h>
using namespace std;


void max_num(string s){
    int ans = 0;
    int sum = 0;
    for(char it : s){
        if(isdigit(it)){
            sum = sum * 10 + it - '0';
        }
        else{
     
            ans = max(ans, sum);
            sum = 0;
        }
    }
    ans = max(ans, sum);
    cout<<ans<<"\n";
}

int main(){
    int t; cin>>t;
    cin.ignore();
    while(t--){
        string s; cin>>s;
        max_num(s);
    }
}