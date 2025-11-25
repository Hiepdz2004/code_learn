#include<bits/stdc++.h>
using namespace std;

int main(){
    map<string, int> only;
    int t; cin>>t;
    cin.ignore();
    while(t--){
        string s; getline(cin, s);
        for(int i = 0; i < s.size(); i++){
            s[i] = tolower(s[i]);
        }
        stringstream ss (s);
        string tmp;
        vector<string> v;
        while(ss >> tmp) {
            v.push_back(tmp);
        }
        string name = "";
        name += v.back();
        for(int i = 0; i < v.size() - 1; i++){
            name += v[i][0];
        }

        if(only[name] != 0){
            cout<<name<<only[name] + 1<<"@gmail.com\n";
        }else{
            cout<<name<<"@gmail.com\n";
        }
        
        only[name]++;

        
    }






    return 0;
}