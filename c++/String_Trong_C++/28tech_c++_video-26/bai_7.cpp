#include<bits/stdc++.h>
using namespace std;

#define ll long long

int main(){
    map<char, int> mp;
    string s; getline(cin, s);
    for(auto it : s){
        mp[it]++;
    }

    ll count = s.length();
    for(auto it : mp){
        count += it.second * (it.second - 1) / 2;
    }
        
    cout<<count<<endl;

    return 0;
}