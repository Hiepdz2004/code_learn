#include<bits/stdc++.h>
using namespace std;

string a,b;

int nhan(string a, string b){
    int ans = 0;
    for(auto x : a){
        for (auto y : b)
        {
            ans += (x - '0') * (y - '0');

        }
    }

    return ans;

}

int main(){
    ios_base::sync_with_stdio(false);


    cin.tie(0);
    cout.tie(0);
    cin>>a>>b;
    cout<<nhan(a,b);
    return 0;
}