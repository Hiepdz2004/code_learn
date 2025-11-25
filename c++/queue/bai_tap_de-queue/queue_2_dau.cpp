#include<bits/stdc++.h>
using namespace std;


//push_front(): đây phần tử vào đầu
//push_back(): đây phần tử vào cuối
//pop_front(): xoá phần tử ở đầu
//pop_back(): xoá phần tử ở cuối
//front(): lấy ra phần tử ở đầu 
//back(): lấy ra phần tử ở cuối


int main(){
    // deque<int> dq;
    // dq.push_front(2);
    // cout<<dq.front()<<"\n";
    // dq.push_front(3);
    // cout<<dq.back()<<"\n";
    // dq.push_back(4);
    // cout<<dq.back()<<endl;
    // dq.pop_front();
    // cout<<dq.front()<<endl;


/* (sliding window maximum) cho n phần tử trong mảng và k phần tử 
hãy tìm phần tử lớn nhất trong cửa sổ trượt sliding window

link bài tập: https://leetcode.com/problems/sliding-window-maximum/description/
*/


    int n,k; cin>>n>>k;
    int a[n];
    for(int i = 0; i < n; i++){
        cin>>a[i];
    }


//sliding window 

//cách 1: sử dụng <multiset>
    // multiset<int> ms;
    // for(int i = 0; i < k; i++){
    //     ms.insert(a[i]);
    // }
    // cout<<*ms.rbegin()<<" ";
    // // cout<<*(--ms.end());
    // for(int i = k; i <= n - 1; i++){
    //     ms.erase(ms.find(a[i - k]));
    //     ms.insert(a[i]);
    //     cout<<*ms.rbegin()<<" ";
    // }
    // cout<<endl;
    
//cách 2: sử dụng <deque>
    deque<int> q;
    for(int i = 0; i < k; i++){
        while(!q.empty() && a[i] > a[q.back()]){
            q.pop_back();
        }
        q.push_back(i);
    }

    cout<<a[q.front()]<<" ";

    for(int i = k; i < n; i++){
        if(q.front() <= i - k){
            q.pop_front();
        }
        while(!q.empty() && a[i] > a[q.back()]){
            q.pop_back();
        }
        q.push_back(i);
        cout<<a[q.front()]<<" ";
    }





    return 0;

}