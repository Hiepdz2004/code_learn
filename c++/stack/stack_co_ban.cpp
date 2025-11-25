#include<bits/stdc++.h>
using namespace std;

//push() đẩy một phần tử vào ngăn xếp 
//pop() lấy phần tử trên cùng ra khỏi ngăn xếp
//top() hàm kiểm tra phần tử trên cùng của ngăn xếp vd: cout<<top();
//size() kích thước ngăn xếp 
//empty() kiểm tra có rỗng không

bool check(string s){
    stack<char> st2;
    for(char it : s){
        if(it == '('){
            st2.push(it);
        } else {
            if(st2.empty()) return false; 
            st2.pop();
        }
    }
    return st2.empty();
}

   

  

int main(){
    // stack<int> st;
    // st.push(1);
    // st.push(2);
    // st.push(3);
    // cout<<st.top()<<endl;
    // cout<<st.size()<<endl;
    // st.pop();
    // cout<<st.top()<<endl;
    // cout<<st.size()<<endl;

    // cout<<(st.empty() ? "YES" : "NO")<<endl;
    

    // stack<int> st1;
    // int n; cin>>n;
    // int du;

    // while(n != 0){
    //     st1.push(n % 2);
    //     n /= 2;
    // }
    // while(!st.empty()){
    //     cout<<st1.top()<<" ";
    //     st1.pop();
    // }

    // string s; cin>>s;
    // cout<<check(s);

    


    // vector<int> v{6,2,5,4,5,1,6};
    

    return 0;

}