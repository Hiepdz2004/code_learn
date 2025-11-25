#include<bits/stdc++.h>
using namespace std;
vector<string> res;

void init(){
    queue<string>q1;
    q1.push("1");
    res.push_back("1");
    while(res.size() < 10000){
        string top = q1.front();
        q1.pop();
        res.push_back(top + "0");
        res.push_back(top + "1");
        q1.push(top + "0");
        q1.push(top + "1");
        
    }
    
}

int main(){
    // queue<int>q;
    // q.push(1);
    // q.push(2);
    // q.push(3);
    // q.push(4);
    // q.push(5);

    // cout<<q.front()<<"\n";
    // q.pop();
    // cout<<q.front()<<"\n";
    // cout<<q.size()<<"\n";


    // cout<<q.empty()<<endl;
    init();
    int t; cin>>t;
    while(t--){
        int n; cin>>n;
        for(int i = 0; i < n; i++){
            cout<<res[i]<<" ";
        }

    }
    


    return 0;

}