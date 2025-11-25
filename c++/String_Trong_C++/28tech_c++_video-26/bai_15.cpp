#include<bits/stdc++.h>
using namespace std;




//cách 1: dùng vector để lưu các phần tử (tự làm)
void sum_num1(string s){
    vector<int>v;
    string tmp = "";

    int i = 0;

    while(i < s.length()){
        if(isdigit(s[i])){
            tmp += s[i];
        }
        if(isdigit(tmp[0]) && (!isdigit(s[i]) || i + 1 == s.length())){
            
            v.push_back(stoi(tmp));
            tmp = "";
        }
        ++i;
    }
    int sum = 0;
    for(auto it : v){
        sum += it;
    }
    cout<<sum<<endl;  
}


//cách 2: sử dụng phương pháp số (28tech)
void sum_num2(string s){
    int ans = 0;
    int sum = 0;
    for(char it : s){
        if(isdigit(it)){
            sum = sum * 10 + it - '0';
        }
        else{
            ans += sum; sum = 0;
        }
    }
    ans += sum;
    cout<<ans<<"\n";
}

int main(){
    int t; cin>>t;
    cin.ignore();
    while(t--){
        string s; cin>>s;
        sum_num1(s);
    }
}