#include<bits/stdc++.h>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    map<string, int> mp;
    int t = 0; cin>>t;
    cin.ignore();
    while(t--){
        string username;
        getline(cin, username);
     
    
            if(mp.find(username) == mp.end()){
                cout<<username<<endl;
               
                
            }else{
                cout<<username<<mp[username]<<endl;
            }
            mp[username]++;
    
}

    return 0;
}