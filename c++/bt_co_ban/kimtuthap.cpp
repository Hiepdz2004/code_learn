#include<bits/stdc++.h>
using namespace std;


int main(){
  //khai báo nhập vào chiều cao tam giác
  int h;
  cout << "n = ";
  cin >> h;
  for(int i = 1; i <= h; i++) { 
    //In khoảng trắng
    for(int j = i; j < h; j++) {
      cout << " ";
    }
    // in dấu *
    for(int j = 1; j <= (2*i-1); j++) {
      cout << "*";
    }
    //xuống dòng kế tiế[
    cout<<endl;
    
  }
   
  return 0;
}