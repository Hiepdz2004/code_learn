#include<bits/stdc++.h>
using namespace std;


/*Given an array of integers heights representing the histogram's bar height 
where the width of each bar is 1, return the area of the largest rectangle in the histogram.


Example 1:

Input: heights = [2,1,5,6,2,3]
Output: 10
Explanation: The above is a histogram where width of each bar is 1.
The largest rectangle is shown in the red area, which has an area = 10 units.
Example 2:


Input: heights = [2,4]
Output: 4
 

Constraints:

1 <= heights.length <= 105
0 <= heights[i] <= 104

link leetcode: 
- leetcode.com/problems/largest-rectangle-in-histogram
*/

int main(){
    int n; cin>>n;
    int a[n];
    for(int &x : a) cin>>x;
    stack<int> st;
    int res = INT_MIN;
    int i = 0;
    while(i < n){
        if(st.empty() || a[i] >= a[st.top()]){
            st.push(i);
            ++i;
        }else{
            int idx = st.top(); //chỉ số của cột ở đỉnh stack
            st.pop();
            //tính toán HCN tạo bởi cột hiện tại, trong đó cột hiện tại
            //được coi là cột ngắn nhất của HCN đó
            if(st.empty()){
                res = max(res, i * a[idx]);
            }else{
                res = max(res, a[idx] * (i - st.top() - 1));
            }
        }
    }

    while(!st.empty()){
        int idx = st.top(); //chỉ số của cột ở đỉnh stack
            st.pop();
            //tính toán HCN tạo bởi cột hiện tại, trong đó cột hiện tại
            //được coi là cột ngắn nhất của HCN đó
            if(st.empty()){
                res = max(res, i * a[idx]);
            }else{
                res = max(res, a[idx] * (i - st.top() - 1));
            }
    }

    cout<<res<<endl;

    return 0;

}