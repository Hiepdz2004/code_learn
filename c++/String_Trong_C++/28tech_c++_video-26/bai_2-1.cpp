#include<bits/stdc++.h>
using namespace std;


//in ra địa chỉ email theo tên
//vd: nGUyen Van mANH => manhnv@gmail.com
int main(){
    int t; cin>>t;
    cin.ignore();
    while(t--){
        string s; getline(cin, s);
        for(int i = 0; i < s.size(); i++){
            s[i] = tolower(s[i]);
        }
        stringstream ss (s);
        string tmp;
        vector<string> v;
        while(ss >> tmp) {
            v.push_back(tmp);
        }
        cout<<v[v.size() - 1];//v.back()
        for(int i = 0; i < v.size() - 1; i++){
            cout<<v[i][0];
        }
        cout<<"@gmail.com\n";

        
    }






    return 0;
}