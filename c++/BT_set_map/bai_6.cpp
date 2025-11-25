#include<bits/stdc++.h>

using namespace std;

int main(){
    string s;
    getline(cin,s);
    
    int a[256] = {0};
    set<char> m;
    stringstream ss(s);

    for(char x : s){
        m.insert(tolower(x));
    }

    

    if(m.size() == 27){
        cout<<"YES";
    }
    else{
        cout<<"NO";
    }

    
}