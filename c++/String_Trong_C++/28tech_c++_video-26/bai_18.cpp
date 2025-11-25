#include<bits/stdc++.h>
using namespace std;

set<string> convert(string s){
    stringstream ss(s);
    string tmp;
    set<string>se;
    while(ss >> tmp){
        se.insert(tmp);
    }
    return se;
}

int main(){
    int t; cin>>t;
    cin.ignore();
    while(t--){
        map<string, int> mp;
        string s1; getline(cin, s1);
        string s2; getline(cin, s2);

        
//cách 1: sử dụng set (tối ưu hơn)
        set<string> se1 = convert(s1);
        set<string> se2 = convert(s2);
        for(auto it : se1){
            if(se2.find(it) == se2.end()){
                cout<<it<<" ";
            }
        }
        cout<<endl;


//cách 2: sử dụng map (chậm hơn)
        // stringstream ss1(s1);
        // string tmp1;
        // while(ss1 >> tmp1){
        //     stringstream ss2(s2);
        //     string tmp2;
        //         while(ss2 >> tmp2){
        //             if(tmp1 == tmp2){
        //                 mp[tmp1]++;     
        //                 break;
        //             }
        //         }
                
        //         if(mp[tmp1] == 0){
        //             cout<<tmp1<<" ";
        //             mp[tmp1]++;
        //         }
            
        // }
        // cout<<endl;


    }


    return 0;
}