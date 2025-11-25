#include<bits/stdc++.h>
using namespace std;

int main(){
    string s; getline(cin, s);
    string de; getline(cin, de);
    stringstream ss(s);
    string tmp;
    vector<string> v;
    while(ss >> tmp){
        if(tmp != de) v.push_back(tmp);
    }
    for(int i = 0; i < v.size(); i++){
        cout<<v[i];
// không in ra dấu cách với từ cuối cùng
        if(i != v.size() - 1) cout<<" ";
    }

    return 0;
}