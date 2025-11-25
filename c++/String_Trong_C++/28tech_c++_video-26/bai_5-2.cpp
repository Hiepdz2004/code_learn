#include<bits/stdc++.h>
using namespace std;

int main(){
    set<char> se;
    int t; cin>>t;
    cin.ignore();
    while (t--){
    string s; cin>>s;
    int k; cin>>k;
        if(s.size() < 26) cout<<"0\n";
        else{
            for(char x : s){
                if(isalpha(x)) se.insert(x);
            }
            if(k < 26 - se.size()) cout<<"0\n";
            else cout<<"1\n";
        }
    }
    
    return 0;
    

}