#include<bits/stdc++.h>
using namespace std;

string longestCommonPrefix(vector<string>& strs) {
    if(strs.size() == 0) return "";
    
    int length = INT_MAX;
    for(int i = 0; i < strs.size(); i++){
        if(strs[i].length() < length)
            length = strs[i].length();       
    }

    string s = "";
        for(int i = 0; i < length; i++){
            char c = strs[0][i];
            for(int j = 1; j < strs.size(); j++){
                if(strs[j][i] != c || strs[j].length() == i){
                    return s;
                }
            }
            s += c;
        }

    return s;
    
}


int main(){
    
    vector<string> strs = {
        "flower","flow","flight"
    };
    cout<<longestCommonPrefix(strs);
    return 0;

}