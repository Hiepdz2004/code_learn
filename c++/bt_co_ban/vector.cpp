#include<bits/stdc++.h>
#include<vector>
using namespace std;

int main(){

//khoi tao n phan tu co gia tri la 5

int n = 3;
vector<int> vec(n, 5);
for (int i = 0; i < vec.size() ; ++i)
{
    cout<<vec[i]<<" ";
}

cout<<endl;

//tao mang String 
string s = "   ngon ngu   lap trinh      c++ ";
stringstream ss(s);
string tmp;
vector<string> str;
while(ss >> tmp){
    str.push_back(tmp);
}
for ( string inra: str)
{
    cout<<inra<<endl;
}


    vector<int> v;

    v.push_back(10);
    v.push_back(20);
    v.push_back(40);
    cout<<"length cua vector v: "<<v.size()<<endl;
    cout<<v[0]<<endl;
    cout<<v[v.size() - 1]<<endl;
    cout<<v.back()<<endl;


//duyet bang for thuong
cout<<"duyet bang for thuong"<<endl;
for (int i = 0; i < v.size(); i++){
    cout<<v[i]<<endl;
}

//duyet bang foreach
cout<<"duyet bang foreach"<<endl;
for(int duyet : v ){
    cout<< duyet <<endl;
}

//duyet bang iterator
cout<<"duyet bang iterator"<<endl;
for ( vector<int> ::iterator it = v.begin() ; it < v.end() ; ++it){
     cout<< *it <<endl;
}

//duyet bang auto
cout<<"duyet bang auto"<<endl;
for (auto at = v.begin() ; at != v.end() ; ++at)
{
    cout<< *at <<endl;
}

//in ra phan tu co vi tri 2 bang iterator
    cout<<"in ra phan tu co vi tri 2 bang iterator: "<<*(v.begin() + 2)<<endl;
    
   
        return 0;
}