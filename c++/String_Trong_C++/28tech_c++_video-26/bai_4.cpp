#include<bits/stdc++.h>
using namespace std;


int main(){
    int t; cin>>t;
    cin.ignore();
    while(t--){
        string s; getline(cin, s); 
        stringstream ss(s);
        string tmp;
        vector<string> v;
        while(ss >> tmp){
            v.push_back(tmp);   
        }
        for(int i = 0; i < v.size(); i++){
            v[i][0] = toupper(v[i][0]);
            for(int j = 1; j < v[i].size(); j++){
                v[i][j] = tolower(v[i][j]);

            }
        }
        cout<<v[v.size() - 1]<<", ";
            for(int i = 0; i < v.size() - 1; i++){
            cout<<v[i];
            if(i != v.size() - 2) cout<<" ";
        }
        cout<<"\n";

    }




    return 0;
}
