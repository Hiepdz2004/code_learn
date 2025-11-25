#include<bits/stdc++.h>
using namespace std;

//cách 1: sử dụng biến toàn cục
int x, y, d;
void extended(int a, int b){
    if(b == 0) {
        x = 1;
        y = 0;
        d = a;
    }else{
        extended(b, a % b);
        int tmp = x;
        x = y;
        y = tmp - a/b * y;
    }
}

//cách 2 truyền tham chiếu

// Trả về gcd(a, b), đồng thời tính x, y sao cho: a*x + b*y = gcd(a, b)
int extendedEuclid(int a, int b, int &x, int &y) {
    if (b == 0) {
        x = 1;
        y = 0;
        return a;
    }
    int x1, y1;
    int d = extendedEuclid(b, a % b, x1, y1);
    x = y1;
    y = x1 - (a / b) * y1;
    return d;
}


int main(){
    int a = 4, b = 35, x, y; 
    // extended(a,b);
    
    // cout<<x<<" va "<<y;
    cout<<extendedEuclid(a,b,x,y)<<endl;
    cout<<x<<" va "<<y;
    return 0;
}