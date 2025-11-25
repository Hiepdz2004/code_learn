#include<bits/stdc++.h>

using namespace std;

int partition(int a[], int l, int r){
    int pivot = a[r];
    int i = l - 1;
    for(int j = l; j < r; j++){
        if(pivot >= a[j]){
            ++i;
            swap(a[i],a[j]);
        }
    }
    ++i;
    swap(a[i], a[r]);  
    return i;  
}

int partition2(int a[], int l, int r){
    int pivot = a[l];
    int i = l - 1, j = r + 1;
    while(1){
        do{
            ++i;
        }while(a[i] < pivot);
        do{
            --j;
        }while(a[j] > pivot);
        if(i < j){
            swap(a[i], a[j]);
        }else
            return j;
    }
}

void Quick_Sort_Lomuto(int a[], int l, int r){
    if(l >= r) return;
        int pivot = partition(a, l, r);
        Quick_Sort_Lomuto(a, l, pivot - 1);
        Quick_Sort_Lomuto(a, pivot + 1, r);
}


void Quick_Sort_Hoare(int a[], int l, int r){
    if(l >= r) return;
        int pivot = partition2(a, l, r);
        Quick_Sort_Hoare(a, l, pivot);
        Quick_Sort_Hoare(a, pivot + 1, r);
}


int main(){
    int n; cin>>n;
    int a[n];
    srand(time(NULL));
    for(int i = 0; i < n; i++){
        a[i] = rand() % 1000;
    }
   
    // Quick_Sort_Lomuto(a, 0, n - 1);
    Quick_Sort_Hoare(a, 0, n - 1);

    for(int x : a){
        cout<<x<<" ";
    }
    return 0;

}