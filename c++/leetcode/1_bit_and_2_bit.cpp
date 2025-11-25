#include<bits/stdc++.h>
using namespace std;


//cách 1: sử dụng stack (tự làm)
bool isOneBitCharacter_stack(vector<int>& bits) {

    if(bits.empty()) return false;
    if(bits[bits.size() - 1] == 1) return false;

        stack<int> st;
        for(auto it : bits){

            if(st.empty()){
                st.push(it);
            }
            else{

                if(st.top() == 1){
                    st.pop();
                }
                else{
                    if(it == 1 && st.top() == 0){
                        st.pop();
                        st.push(it);
                    }

                }
            }

        }
       
        if(!st.empty() && st.top() == 0) return true;

        return false;
}



//cách 2: sử dụng lặp thông thường
bool isOneBitCharacter_for_case(vector<int>& bits) {
    int i = 0;
    int n = bits.size();
    while (i < n - 1) { // chỉ duyệt đến phần tử áp chót
        if (bits[i] == 1) {
            i += 2; // two-bit character
        } else {
            i += 1; // one-bit character
        }
    }
    // nếu dừng ở vị trí cuối cùng thì đó là one-bit
    return i == n - 1;
}

int main(){
    vector<int> v{1,0,0};

    vector<int> v1{1,1,1,0};
    

    cout<<isOneBitCharacter_for_case(v);
    return 0;
}