#include<bits/stdc++.h>

using namespace std;

int main(){
    string s;
    getline(cin,s);
    stringstream ss(s);
    set<string>se;
    string word;
    while(ss >> word){
        se.insert(word);
    }
    cout<<se.size()<<endl;
}