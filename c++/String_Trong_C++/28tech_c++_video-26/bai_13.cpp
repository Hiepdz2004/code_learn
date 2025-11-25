#include<bits/stdc++.h>
using namespace std;


void sapdat(){
    map<char, int> mp;
    string s; getline(cin, s);
    for(char it : s){
        mp[it]++;
    }
    int max = 0;
    for(auto it : mp){
        if(it.second > max) max = it.second;
    }
    if((s.length() - max) >= max - 1){
        cout<<"1\n";
    }else
        cout<<"0\n";
}



int main(){
    int t; cin>>t;
    cin.ignore();
    while(t--){
        sapdat();
    }

    return 0;
}