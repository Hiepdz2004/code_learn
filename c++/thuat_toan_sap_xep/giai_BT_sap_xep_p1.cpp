#include<bits/stdc++.h>
#include <cstdlib>

using namespace std;

void sort(int a[], int n){
    for (int i = 0; i < n - 1; i++){
        for (int j = i + 1; j < n; j++){
            if(a[i] > a[j]){
                swap(a[i], a[j]);
            }
        }
        cout<<"Buoc "<<i + 1<<": ";
        for(int i = 0; i < n; i++)
        cout<<a[i]<<" ";
        cout<<endl;
    }
}

void selectionSort(int a[], int n){
    for(int i = 0; i < n - 1; i++){     
        int min = i;
        for(int j = i + 1; j < n; j++){
            if(a[j] < a[min])
                min = j;
        }
        swap(a[i], a[min]);
    }
}

void insertionSort(int a[], int n){
    for(int i = 1; i < n; i++){
        int x = a[i], pos = i - 1;
        while(pos >= 0 && a[pos] > x){
            a[pos + 1] = a[pos];
            --pos;
        }
            a[pos + 1] = x;
            cout<< "Buoc "<< i <<": ";
            for (int j = 0; j <= i; j++){
                cout<<a[j]<<" ";
        }
            cout<<endl; 
    }
}

void bubbleSort(int a[], int n){
    for(int i = 0; i < n; i++){
        bool ok = false;
        for (int j = 0; j < n - i -1; j++)
        {
            if(a[j] > a[j + 1])
            swap(a[j], a[j + 1]);
            ok = true;
        }
        if(ok){
        cout<<"Buoc "<< i << ": ";
        for (int i = 0; i < n; i++)
            cout<<a[i]<<" ";
            cout<<endl;
        }     
    }
}

bool binarySearch(int a[], int n, int x){
    int l = 0; int r = n - 1;
    while(l <= r){
        int m = (l + r) / 2;
        if(x == a[m]){
            return true;
        }else if(x < a[m]){
            r = m - 1;
        }
        else if(x > a[m]){
            l = m + 1;
        }
    }
    return false;
}

int PhanTuXdauTien(int a[], int n, int x){
    int i;
    for (i = 0; i < n; i++){
        if(a[i] == x)
        return i;
    }
        return -1;
}

// đề bài nằm trong đường dẫn
// C:\Users\admin\Desktop\c++\thuat_toan_sap_xep\de_bai\xep_gach.png
void xepgach(int a[], int n){
    int docung = a[0];
    int ans = 1;
        for(int i = 1; i < n; i++){
            if(docung >= 1){
            ++ans;
            docung = min(docung - 1, a[i]);
        }
        else break;
    }
    cout<<ans;
}


// đề bài nằm trong đường dẫn
// C:\Users\admin\Desktop\c++\thuat_toan_sap_xep\de_bai\vat_sua.png
void vatsua(int a[], int n){
    int ans;
    for(int i = 0; i < n; i++){
        if(a[i] > i){
            ans += a[i] - 1;
        }else break;
    }
    cout<<ans<<endl;
}


// đề bài nằm trong đường dẫn
// C:\Users\admin\Desktop\c++\thuat_toan_sap_xep\de_bai\doi_cho.png
void doicho(int a[], int l , int r){
int i = l, j = r;
    while(i <= j ){
        swap(a[i], a[j]);
        if(i != j){
            cout<< i + 1<<" "<<j + 1<<endl;
        }
        ++i,--j;
    }
}

//phân nhóm 
// C:\Users\admin\Desktop\c++\thuat_toan_sap_xep\de_bai\phan_nhom.png
void phannhom(int a[] ,int n, int k){
    int ans = 1;
    for(int i = 1; i < n; i++){
        if(a[i] - a[i - 1] <= k){
            continue;
        }else{
            ++ans;
        }
    }
    cout<<ans<<endl;
}


typedef pair<int, int> p;
typedef vector<int> v;
typedef vector<p> vii;

#define all(a) a.begin(), a.end()

bool cmp(p a, p b){
    return a.second < b.second;
}

int main(){

// bai 20 
// C:\Users\admin\Desktop\c++\thuat_toan_sap_xep\de_bai\le_ro.png
    int n, ans = 1;
    
    cout<<"nhap so doan ca nhac: "<<endl;
    cin>>n;
    
    vector<pair<int, int>> date;
    for(int i = 0; i < n; i++){
        int x,y; cin>>x>>y;
        date.push_back({x,y});
    }
    
    sort(all(date), cmp);
    int tmp = date[0].second;
    for(int i = 0; i < n; i++){
        if(date[i].first > tmp){
            ++ans;
            tmp = date[i].second;
        }
    }

    cout<<ans<<endl;

    return 0;
}
    
    
    
    
