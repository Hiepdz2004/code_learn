#include<bits/stdc++.h>
using namespace std;


int main(){
    int t; cin>>t;
    cin.ignore();
    while (t--){
//cach 1: dùng map 
        string s; getline(cin, s);
        int a[26] = {0};
        map<char, int> mp;
        for(auto it : s){
            if(isalpha(it)){
                a[it - 'a']++;
                mp[it]++;
            }
        }
        for(auto it : mp){
            if(it.second == 1) cout<<it.first;
        } 
        cout<<"\n";
// cách 2: dùng mảng
        for(int i = 0; i < 26; i++){
            if(a[i] == 1) cout<<(char)(65+i);
        }


    }
    
    return 0;
}