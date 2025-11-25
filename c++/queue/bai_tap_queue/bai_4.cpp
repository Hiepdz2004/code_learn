#include<bits/stdc++.h>
using namespace std;



int init_1(int s, int t){
    int count = 0;
    set<int> st;
    queue<pair<int, int>> q;
    st.insert(s);
    q.push({s,0});
    while(!q.empty()){
        pair<int, int> top = q.front();
        q.pop();
        if(top.first == t) return top.second;
            if(st.find(top.first * 2) == st.end() && top.first < t){
                q.push({top.first * 2, top.second + 1});
                st.insert(top.first * 2);
                
            }
            if(st.find(top.first - 1) == st.end() && top.first > 1){
                q.push({top.first - 1, top.second + 1});
                st.insert(top.first - 1);
                
            }
        }
        return -1;
}


int main(){
    int n; cin>>n;
    while(n--){
        int s,t; cin>>s>>t;
        if(s >= t){
            cout<<s - t<<endl;
            return 0;
        }
        cout<<init_1(s,t);

    }


    return 0;
}