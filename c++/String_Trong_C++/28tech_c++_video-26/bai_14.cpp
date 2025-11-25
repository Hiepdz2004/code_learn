#include<bits/stdc++.h>
using namespace std;

void min_and_sum(string a, string b){
    string c = "", d = "";

    for(int i = 0; i < a.length(); i++){

        if(a[i] == '5') c += '1';

        else if(a[i] == '6') {
            a[i] = '5';
            c += '1';
        }
        else c += '0';
    }

    for(int i = 0; i < b.length(); i++){
        
        if(b[i] == '5') d += '1';

        else if(b[i] == '6') {
            b[i] = '5';
            d += '1';
        }
        else
            d += '0';
    }


    cout<<stoi(a) + stoi(b)<<" ";
    cout<<(stoi(a) + stoi(c)) + (stoi(b) + stoi(d))<<endl;

}

int main(){
    int t; cin>>t;
    cin.ignore();
    while(t--){
        string a,b;
        cin>>a>>b;
        min_and_sum(a,b);
        cout<<a<<" - "<<b<<endl;
    }

    return 0;
}