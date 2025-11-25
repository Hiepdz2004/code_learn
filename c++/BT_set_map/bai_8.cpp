#include<bits/stdc++.h>

using namespace std;

int main(){
    string s;
    getline(cin, s);
    map<string, int>mp;
    stringstream ss(s);
    string word;
    while(ss >> word){
        mp[word]++;
    }
    
    string res; int fre = 0;
    for(auto x : mp){
        if(x.second > fre){
            fre = x.second;
            res = x.first;
        }
    }
    cout<<res<<endl;

}