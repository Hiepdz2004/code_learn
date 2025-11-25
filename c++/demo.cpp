#include<bits/stdc++.h>
using namespace std;

bool solve(vector<int> &nums, int k){
    unordered_set<int> se;

        if(k == 0) return false;

        if(k > nums.size()) k = nums.size();

        for(int i = 0; i < k; i++){
            if(se.find(nums[i]) != se.end()) return true;
                se.insert(nums[i]);
        }

        for(int i = k; i < nums.size(); i++){
            if(nums[i - k] == nums[i]) return true;
            se.erase(nums[i - k]);
            if(se.count(nums[i])) return true;
            se.insert(nums[i]);
        }
        
        return false;

}

int main() {
    vector<int> v{1,2,3,4,5,6,7,8,9,10};
    cout<<solve(v, 15);
    return 0;
}