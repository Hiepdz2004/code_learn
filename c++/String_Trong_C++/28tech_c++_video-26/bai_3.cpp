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
        for(int i = 0; i < v.size() - 1; i++){
            v[i][0] = toupper(v[i][0]);
            for(int j = 1; j < v[i].size(); j++){
                v[i][j] = tolower(v[i][j]);

            }
            if(i == v.size() - 2){ 
                cout<<v[i]<<", ";
            }
            else cout<<v[i]<<" ";

        }
        
        for(int i = 0; i < v[v.size() - 1].size(); i++){
            v[v.size() - 1][i] = toupper(v[v.size() - 1][i]);
        }
        cout<<v[v.size() - 1];
        cout<<"\n";

    }





    return 0;
}
