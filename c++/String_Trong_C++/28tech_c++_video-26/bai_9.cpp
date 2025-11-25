#include<bits/stdc++.h>
using namespace std;

int main() {
    int m, s;
    cin>>m>>s;
    int max[m] = {0}, min[m] = {0};

    if(s == 0 && m > 1 || 9 * m < s){
        cout<<"-1-1"; return 0;
    }
    else{
        int del = s;
        int i = 0, j = m - 1;
        while(i < m && j >= 0){
            if(del > 9){
                max[i] = 9;
                min[j] = 9;
                del -= 9;
            }else if(del <= 9 && del >= 1){
                max[i] = del;
                if(j > 0){
                    min[j] = del - 1;
                }else{
                    min[j] = del;
                }
                del -= del;
            }
            else break;
            ++i, --j;
        }
    }
    
    if(min[0] == 0){
        min[0] = 1;
    }
    for(int i = 0; i < m; i++){
        cout<<max[i];
    }
    cout<<" ";
    for(int it : min) cout<<it;


    
    return 0;
}
