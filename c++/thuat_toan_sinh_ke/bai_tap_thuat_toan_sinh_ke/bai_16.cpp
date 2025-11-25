#include<bits/stdc++.h>
using namespace std;
int n, k; int tmp[101][101], a[101];


int main(){
    int count = 0;

    cin>>n>>k;

    for(int i = 1; i <= n; i++){
        for(int j = 1; j <= n; j++){
            cin>>tmp[i][j];
        }
    }
    for(int i = 1; i <= n; i++) a[i] = i;

    vector<vector<int>> v;

    do{
        int sum = 0; 
        for(int i = 1; i <= n; i++){
            sum += tmp[i][a[i]];     
        }
        if(sum == k){
            vector<int> tmp(a + 1, a + n + 1);
            v.push_back(tmp);
        }

    }while(next_permutation(a + 1, a + n + 1));

    cout<<v.size()<<endl;

        for(int i = 0; i < v.size(); i++){
            for(auto it : v[i]){
                cout<<it<<" ";
            }
            cout<<endl;
        }


    return 0;
}