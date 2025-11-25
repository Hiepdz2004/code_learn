#include<bits/stdc++.h>
using namespace std;

bool ss(string s, string ss){
    if(ss != s){
        return false;
    }
    for(char it : s){
        if((it - '0') % 2 > 0){
            return false;
        }
    }
    return true;
}

int main(){

    int n; cin>>n;
    set<char> se;
    cin.ignore();
    while(n--){
        string s; getline(cin, s);
        string original = s;
        reverse(s.begin(), s.end());
        if(ss(s,original)){
            cout<<"YES\n";
        }else cout<<"NO\n";
        
    }


    return 0;

}