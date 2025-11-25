#include<bits/stdc++.h>

using namespace std;

int main(){
    int n,m, maxA = INT_MIN, maxB = INT_MIN, count = 0; 
    cin>>n>>m;
    int a[n],b[m];
    cout<<"nhap cac phan tu cho mang a"<<endl;

    for(int i = 0 ; i < n ; i++){
        cin>>a[i];
        maxA = max(maxA,a[i]);
    }
    cout<<"nhap cac phan tu cho mang b"<<endl;

    for(int i = 0 ; i < m ; i++){
        cin>>b[i];
        maxB = max(maxB,b[i]);
        
    }

    sort(a,a + n);
    sort(b,b + n);
   
    int i = 0, j = 0, cnt = 0, c[n + m];
    
        while(i < n && j < m){
            if(a[i] <= b[j]){
                c[cnt++] = a[i];
                ++i;
            }else{
                c[cnt++] = b[j];
                ++j;
            }
        }
           
        while(i < n){
            c[cnt++] = a[i++];
        }
        while(j < m){
            c[cnt++] = b[j++];
        }
       
        
    for(int i = 0; i < n + m; i++){
        cout<<c[i]<<" ";
    }

}