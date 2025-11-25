#include<bits/stdc++.h>
using namespace std;



int main(){
    int n; cin>>n;

    pair<double, double> p[n];
    for(int i = 0; i < n; i++){
        cin>>p[i].first>>p[i].second;
        p[i].first = sqrt(pow(p[i].first, 2) + pow(p[i].second, 2));
        p[i].second = i;
    }
    sort(p, p + n);

    float a[n];

    for(int i = 0; i < n; i++){
        a[i] = p[i].first;
    }

    
    for(double it : a){
       cout<<fixed<<setprecision(2)<<it<<" ";
    }
    
    
    
}