#include<bits/stdc++.h>
using namespace std;

//tách xâu 
int main(){
    string s = "java php     python  c++";
    stringstream ss(s);
    string tmp;
    vector<string> v;
    while(ss >> tmp){
        v.push_back(tmp);
    }
    for(string x : v) cout<<x<<" ";

    return 0;
}