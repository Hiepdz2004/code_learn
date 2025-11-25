#include<bits/stdc++.h>
using namespace std;

bool check1(string nums){ 
    for(int i = 0; i < nums.length() - 1; i++){
        if(nums[i] >= nums[i + 1]){
            return false;
        }
    }
    return true;
}

bool check2(string nums){
    for(int i = 0 ; i < nums.length() - 1; i++){
        if(nums[i] != nums[i + 1]){
            return false;
        }
    }
    return true;
}

bool check3(string nums){
    return nums[0] == nums[1] && nums[1] == nums[2] && nums[3] == nums[4];
}

bool check4(string nums){
    for(int i = 0; i < nums.length(); i++){
        if((nums[i] != '6') && (nums[i] != '8')) return false;
    }
    return true;

}



int main(){
    int t; cin>>t;
    cin.ignore();

    while(t--){
        string s; cin>>s;
        string tmp = s.substr(5,6);
        tmp.erase(3,1);
        if(check1(tmp) == 1 || check2(tmp) == 1 || 
        check3(tmp) == 1 || check4(tmp) == 1) 
            cout<<"YES"<<endl;
        else{
            cout<<"NO"<<endl;
        }
    }

    

    return 0;

}