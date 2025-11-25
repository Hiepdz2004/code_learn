#include <bits/stdc++.h>
using namespace std;

    int sumAscii(string s) {
        int sum = 0;
        for(char c : s) sum += (int)c;
        return sum;
    }

    bool sort_by_ascii(string a, string b){
        if(a.size() == b.size()) return sumAscii(a) < sumAscii(b);
        return a.size() < b.size(); 
    }

    void groupAnagrams(vector<string>& strs) { 
        sort(strs.begin(), strs.end(), sort_by_ascii);
        for(auto it : strs) cout<<it<<" ";
    }
    

int main(){
    vector<string> s1{"eat","tea","tan","ate","nat","bat"};
    vector<string> s2{"x"};
    groupAnagrams(s1);

    return 0;
}