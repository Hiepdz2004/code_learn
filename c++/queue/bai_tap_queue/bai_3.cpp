#include<bits/stdc++.h>
using namespace std;
#define ll long long

bool sort_func(string a, string b){
    return a.length() > b.length();
}

vector<string> res;

void init(){
    queue<string>q;
    q.push("6");
    q.push("8");

    while(1){
        string div = q.front();
        if(div.length() == 15) break;
            res.push_back(div);

            q.pop();

            q.push(div + '6');
            q.push(div + '8');
    }
        // sort(res.begin(), res.end(), sort_func);
        reverse(res.begin(), res.end());
}

int main(){
    init();
    int t; cin>>t;
    while(t--){
    int n; cin>>n;
        for(auto it : res){
            if(it.length() <= n)
            cout<<it<<" ";
        }
    }
    

    return 0;
}