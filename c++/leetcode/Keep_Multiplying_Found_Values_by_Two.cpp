#include<bits/stdc++.h>
using namespace std;

int findFinalValue(vector<int>& nums, int original) {
    set<int> se; 
        for(auto it : nums){
            se.insert(it);
        }
        if(se.find(original) == se.end()) return original;
        while(se.find(original) != se.end()){
            original *= 2;
        }
    return original;
}





int main(){
    vector<int> nums{5,3,6,1,12};
    vector<int> numss{1,16,13,19,12,10};
    cout<<findFinalValue(numss, 2);
    
    return 0;
}