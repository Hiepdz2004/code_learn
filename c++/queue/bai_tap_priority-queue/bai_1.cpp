#include<bits/stdc++.h>
using namespace std;


//Priority_queue: hàng đợi ưu tiên phần tử lớn nhất


int main(){

    priority_queue<int> pq; //phần tử lớn nhất luôn nằm ở top
    // pq.push(1);
    // pq.push(2);
    // pq.push(3);
    // pq.push(4);
    // pq.push(5);

    // cout<<pq.top()<<endl;
    // pq.push(100);
    // pq.push(30);
    // cout<<pq.top()<<endl;
    // pq.pop();
    // cout<<pq.top()<<endl;

    priority_queue<int, vector<int>, greater<int>> pq_dec; //phần tử nhỏ nhất luôn nằm ở top
    // pq_dec.push(1);
    // pq_dec.push(2);
    // pq_dec.push(3);
    // pq_dec.push(4);
    // pq_dec.push(5);
    // cout<<pq_dec.top()<<endl;
    // pq_dec.push(-1);
    // cout<<pq_dec.top()<<endl;

    int t; cin>>t;
    while(t--){
        int n; cin>>n;
        int a[n]; 
        for(int &it : a) cin>>it;
    
        priority_queue<int, vector<int>, greater<int>> pq_arr;
        for(int it : a) pq_arr.push(it);
        int chi_phi = 0;

        while(pq_arr.size() > 1){
            long long top1 = pq_arr.top(); pq_arr.pop();
            long long top2 = pq_arr.top(); pq_arr.pop();
            chi_phi += top1 + top2;
            pq_arr.push(top1 + top2);
        }

        
        cout<<chi_phi;

    }
   
    



    return 0;
}