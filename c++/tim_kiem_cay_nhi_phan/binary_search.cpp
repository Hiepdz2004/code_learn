#include<bits/stdc++.h>

using namespace std;

//Linear Search
bool ls(int a[], int n, int x){
    for(int i = 0 ; i < n ; i++){
        if(a[i] == x)
            return true;
    }
        return false;
}

//binary search 
bool bs(int a[], int n, int x){
    int left = 0, right = n - 1;

    while(left <= right){
        int m = (left + right) / 2;
        if(a[m] == x){
            return true;
        }
        else if(a[m] < x){
            left = m + 1;
        }
        else if(a[m] > x){
            right = m - 1;
        } 
    }
    return false;

}

//Binary_search - de_quy
bool bs_dequy(int a[], int left, int right, int x){
    if(left > right)
    return false;
        int m = (left + right) / 2;

        if(a[m] == x){
            return true;
        }
        else if(a[m] < x){
            return bs_dequy(a, m + 1, right,x);
        }else{
            return bs_dequy(a, left, m - 1,x);
        }
    }


//binary_first
int bs_first(int a[], int n, int x){
    int left = 0, right = n - 1, res = -1;
        while(left <= right){
            int m = (left + right)/2;
            if(a[m] == x){
                res = m;
                right = m - 1;
            }
            else if(a[m] < x){
                left = m + 1;
            }
            else if(a[m] > x){
                right = m - 1;
            }
        }
    return res;
} 


int main(){
    int n, x; 
    cin >> n >> x;
    int a[n];
    for(int i = 0 ; i < n ; i++){
        cin>>a[i];
    }
    sort(a, a + n);
    
    for(auto x : a){
        cout<<x<<" ";
    }

    cout<<endl; 


    if(bs_first(a, n, x) > 0)
    cout<<"Found at "<<bs_first(a, n, x) + 1<<endl;
    else
    cout<<"Not Found";

   
    return 0;

}

