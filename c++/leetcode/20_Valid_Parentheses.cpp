#include<bits/stdc++.h>
using namespace std;

  bool check(string s) {
    stack<char> st;
        for(auto it : s){
            if(it == ')'){
                if(!st.empty() && st.top() == '('){
                    st.pop();
                }
                else{
                    return false;
                }
            }else if(it == ']'){
                if(!st.empty() && st.top() == '['){
                    st.pop();
                }
                else{
                    return false;
                }
            }else if(it == '}'){
                if(!st.empty() && st.top() == '{'){
                    st.pop();
                }
                else{
                    return false;
                }
            }
            else{
                st.push(it);
            }
        }
    
        return st.empty();
    }
    


int main(){
    string s; cin>>s;
    cout<<check(s);

    return 0;
    
}