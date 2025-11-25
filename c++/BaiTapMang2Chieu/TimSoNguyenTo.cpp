#include <bits/stdc++.h>

using namespace std;
int KiemTra(int n){
    int bien = 0;
    if(n <= 1){
        return 1;
    }
    for (int i = 2; i <= sqrt(n); i++)
    {
            if(n % i == 0)
            bien = 1;
            
    }
    return bien;
}

int main() {
    int n, m;
    cin>>n;
    cin>>m;
    int a[100][100];
    int nt[100];

    for(int i = 1; i <= n ; i++){
        for (int j = 1; j <= m; j++)
        {
            cin>>a[i][j];
        }
        
    }

int q;
map<int, int> mp;
for (int i = 1; i <= n; i++)
{
    for (int j = 1; j <= m; j++)
    {
        if(KiemTra(a[i][j]) == 0 && mp[a[i][j]] == 0){
            cout<<a[i][j]<<" ";
            mp[a[i][j]] = 1;
        }
    }
    
    /* code */
}
    return 0;
}
