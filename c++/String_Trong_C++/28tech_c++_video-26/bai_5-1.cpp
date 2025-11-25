#include<bits/stdc++.h>
using namespace std;

// thequickbrownfoxjumpsoverthelazydog

int main(){

//cách 1: sử dụng set để đánh dấu
    set<char> se;
    string s; getline(cin, s);
    for(char x : s){
        if(isalpha(x)) se.insert(x); 
    }
    cout<<((se.size() == 26)? "YES\n" : "NO\n");

//cách 2: sử dụng mảng để đánh dấu
    int a[26] = {0};
    for(char x : s) a[x - 'a'] = 1;

    for(int i = 0; i < 26; i++){
        if(!a[i]) {
            cout<<"NO\n";
            return 0;
        }
    }
    cout<<"YES\n";





    return 0;
}