#include<bits/stdc++.h>
using namespace std;


/*
Given an integer array nums and an integer k, return true if 
there are two distinct indices i and j in the array such that nums[i] == nums[j] and abs(i - j) <= k.

 

Example 1:

    Input: nums = [1,2,3,1], k = 3
    Output: true

Example 2:

    Input: nums = [1,0,1,1], k = 1
    Output: true
    
Example 3:

    Input: nums = [1,2,3,1,2,3], k = 2
    Output: false
    

Constraints:

1 <= nums.length <= 105
-109 <= nums[i] <= 109
0 <= k <= 105


*/

// cách 1: (AI)
bool containsNearbyDuplicate(vector<int>& nums, int k) {
    unordered_set<int> window;
    for (int i = 0; i < nums.size(); i++) {
        if (window.count(nums[i])) return true;
            window.insert(nums[i]);
        if (window.size() > k) {
            window.erase(nums[i-k]);
        }
    }
    return false;
}


//cách 2: ko tối ưu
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

int main(){
    
    vector<int> v{1,2,3,1}; //k = 3
    vector<int> v1{1,0,1,1}; //k = 1
    vector<int> v2{1,2,3,1,2,3}; //k = 2
    
    cout<<(containsNearbyDuplicate(v2, 2)? "YES" : "NO");

    return 0;
}