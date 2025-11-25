#include<bits/stdc++.h>

using namespace std;

//áp dụng cho mảng, vector được sắp xếp, set map
// Lower_Bound(iter1, iter2, key) [iter1, iter2] => 
//tra ve vi tri cua phan tu dau tien >= key
//Nếu mà tất cả cac phần tử trong mảng đều nhỏ hơn key >= iter2 được gán cho con trỏ


int main(){
    int n, x; cin>> n>>x;
    int a[n];
    for(int i = 0 ; i < n ; i++){
        cin>> a[i]; 
    }
    sort(a, a + n);
    auto it_lower = lower_bound(a, a + n, x);
    auto it_upper = upper_bound(a, a + n, x);
    if(it_lower == a + n){
        cout<<"khong tim thay phan tu nao lon hon "<<x<<endl;
    }else{
    cout<< *it_lower <<endl;
    cout<< it_lower - a <<endl;
    }

    
    
    return 0;
}