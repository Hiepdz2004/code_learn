#include<bits/stdc++.h>
using namespace std;


void function_pair(pair<int, int> p){
    cout<<"pair trong ham"<<endl;
    cout<<p.first<<" - "<<p.second<<endl;
}

pair<int, int> toado(int x, int y){
    return {x,y};
}

int main(){
//khởi tạo
    pair<int, int> p1(1, 3);
    pair<int, int> p2 = {1, 4};
    pair<int, int> p3 = make_pair(6, 2);

    cout<<p1.first<<" - "<<p1.second<<endl;
    cout<<p2.first<<" - "<<p2.second<<endl;
    cout<<p3.first<<" - "<<p3.second<<endl;

//so sánh
    if(p1 > p2){
        cout<<"ok"<<endl;
    }else{
        cout<<"false"<<endl;
    }

//gán
    pair<int, int> p4 = p1;
    cout<<p4.first<<" - "<<p4.second<<endl;

//pair lồng pair để lưu 3 giá trị
    pair<pair<int, int>, string> p5 = {{2, 2}, "haha"};
    cout<<"{{"<<p5.first.first<<", "<<p5.first.second<<"}, "<<p5.second<<"}"<<endl;

//pair có n phần tử ở trong
    cout<<"nhap n: "<<endl;

    int n; cin>>n;
    pair<int, int> p6[n];
    for(int i = 0; i < n; i++){
        cin>>p6[i].first;
        p6[i].second = i;
    }
    
    for(pair<int, int> p : p6){
        cout<<p.first<<" - "<<p.second<<endl;
    }

//vector chứa pair
    cout<<"vector chua pair"<<endl;

    vector<pair<int,int>> v;
    for(int i = 0; i < n; i++)
    {
        int x,y; cin>>x;
        y = i;
        v.push_back({x,y});
    }

    for(pair<int, int> p : v){
        cout<<p.first<<" - "<<p.second<<endl;
    }

//pair trong ham
    pair<int, int> p7{5, 6};
    function_pair(p7);

    
    pair<int, int> p8 = toado(4,5);
    cout<<p8.first<<" - "<<p8.second<<endl;


//giải bài tập trong pair
    



    return 0;
}