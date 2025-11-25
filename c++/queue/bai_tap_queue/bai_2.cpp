#include<bits/stdc++.h>
using namespace std;
#define ll long long
// const int MOD = 1e9 + 7;

vector<ll> res;
ll a[101];

void init(){
    string s = "9";
    res.push_back(9);
    queue<string>q;
    q.push(s);
    while(1){
        string div = q.front();
        if(div.length() == 12) break;
            res.push_back(stoll(div));
            q.pop();
            q.push(div + '0');
            q.push(div + '9');
    } 
    for(int i = 1; i <= 100; i++){
        for(auto it : res){
            if(it % i == 0){
                a[i] = it;
                break;
            }
        }
    }

}

int main(){
    init();
    
    int t; cin>>t;
    cin.ignore();

    while(t--){
        int n; cin>>n;
        cout<<a[n]<<endl;
    }


    return 0;
}