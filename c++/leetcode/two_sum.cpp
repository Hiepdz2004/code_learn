#include<bits/stdc++.h>
using namespace std;
vector<int> twoSum(vector<int>& nums, int target){
    int n = nums.size();
    map<int,int> mp;

    for(int i = 0; i < n; i++){
        mp[nums[i]] = i;
    }
    
    for(int i = 0; i < n; i++){
        if(mp.find(target - nums[i]) != mp.end()) {
            return {mp[target - nums[i]], i};
        }
    }
    return {};
}

int main(){
    vector<int> v{2,7,11,15};
    vector<int> ans = twoSum(v,9);
    if(ans.empty()){
        cout<<"Empty";
    }else{
        for(int x : ans) {
        cout << x << " ";
    }
    cout << endl;

    }
    
    return 0;
}