#include<bits/stdc++.h>

using namespace std;

bool sort_by_bool(int a, int b){
    return abs(a) > abs(b);
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    vector<int> vec = {1,4,6,2,7};
    int a[5] = {4,2,5,-6,1};

    
//so sánh 2 số bằng hàm "min", "max"
    cout<<min(10,20)<<endl;

//so sánh nhiều số bằng hàm min
    cout<<min({2,4,5,2,9,0})<<endl;

//tìm kiếm số nhỏ nhất hoặc lớn nhất trong mảng, vector
    cout<< *max_element(a, a + 5)<<endl;

//tổng các phần tử trong mảng
int sum_array = accumulate(a, a + 5, 0);
    cout<< sum_array <<endl;

//Hoán đổi giá trị của hai phần tử
int x = 100, y = 200;
    swap(x, y);  
    cout<< x << ' ' << y <<endl;

//sắp xếp theo giá trị từ X đến Y
    sort(a + 1, a + 5);
    for(int x : a){
        cout<< x << " ";
    }
    cout<<endl;
    
//sắp xếp có điều kiện ví dụ trị tuyệt đối của phần tử
    stable_sort(a, a + 5, sort_by_bool);
    for(int x : a){
        cout<< x << " ";
    }

cout<<endl;

// Tìm kiếm 
    // hàm find()
    auto it = find(a, a + 5, 0);
    if(it == a + 5)
        cout<<"not found"<<endl;
    else
        cout<<"found"<<endl;

    //binary_search(yêu cầu phải là mảng tăng dần hoặc vector tăng dần)
    sort(a, a + 5);
    if(binary_search(a, a + 5, 5)) cout<<"FOUND"<<endl;
    else cout<<"NOT FOUND"<<endl;

    sort(begin(vec), end(vec));
    if(binary_search(vec.begin(), vec.end(), 2)) cout<<"FOUND"<<endl;
    else cout<<"NOT FOUND"<<endl;


//(memset) đưa mảng về giá trị ban đầu 0, -1
        memset(a, 0, sizeof(a));
    for(int x : a)
    cout<< x <<" ";

    cout<<endl;
   

//(fill) thay đổi các giá trị trong mảng 
    int b[5] = {9, 3, 1, 8, 2};
    fill(b, b + 5, 1000);
    for(int x : b)
    cout<< x << " ";
    
    cout<<endl;
// (merge) trộn hai mảng lại với nhau với điều kiện đã sắp xếp 
    vector<int> v1 = {2, 3, 6, 7, 8};
    vector<int> v2 = {3, 4, 6, 7, 9};
    vector<int> res(10);

merge(v1.begin(), v1.end(), v2.begin(), v2.end(), res.begin());

    for(int x : res){
        cout<< x <<" ";
    }



return 0;

}


    