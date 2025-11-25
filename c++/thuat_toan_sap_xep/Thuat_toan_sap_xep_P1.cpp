#include<bits/stdc++.h>

using namespace std;



//sort(a, a + n)
//sort(a, a + n, greater<int>())

//stable_sort()


//sắp xếp từ phần tử x đến y: sort(a + x, a + y)
    //đoạn sắp xếp từ a(x) đến a(y - 1)
    


bool sort_by_Bool(int a, int b){
    return abs(a) < abs(b);
}

bool sort_by_Bool_2(string a, string b){
    if(a.length() != b.length()){
        return a.length() > b.length();
    }
    return a < b;
}



int main(){
    cout<<"nhap so luong phan tu n";
    int n; cin >> n;
    int a[n];
    for(int i = 0 ; i < n ; i++){
        cin>>a[i];
    }

 //sort(tăng dần) 
    //sắp xếp cả mảng   
    sort(a, a + n); 
    for(int it : a){
        cout<<it<<" ";
    }
    
cout<<endl;


//sort(giảm dần)
    sort(a, a + n, greater<int>());
    for(int it : a){
        cout<<it<<" ";
    }

cout<<endl;
cout<<"nhap chuoi string can sap xep";
//sắp sếp các ký tự trong một xâu ký tự
    string s;
    cin.ignore();
    getline(cin, s);
    sort(s.begin(), s.end());
    
    for(int i = 0 ; i <= s.length() ; i++)
        cout<<s[i];
    cout<<endl;

//sắp xếp sort thông qua hàm 
    sort(a, a + n, sort_by_Bool);
    for(int it : a){
        cout<<it<<" ";
    }


}