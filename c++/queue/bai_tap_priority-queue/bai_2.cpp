#include<bits/stdc++.h>
using namespace std;

int main(){
    int t; cin>>t;
    while(t--){
        int k; cin>>k;
        
        cin.ignore();

        string s; cin>>s;

        map<char, int> mp;

        priority_queue<int> pq;

        for(auto it : s){
            mp[it]++;
        }

        for(auto it : mp) pq.push(it.second);

        while(k--){
            int top = pq.top(); pq.pop();
            --top;
            pq.push(max(top, 0));
        }

        int sum = 0;
        while(!pq.empty()){
            sum += 1ll * pq.top() * pq.top();
            pq.pop();
        }
        cout<<sum<<endl;

    }
    

    return 0;

}