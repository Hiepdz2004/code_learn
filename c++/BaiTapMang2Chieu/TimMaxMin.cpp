#include <bits/stdc++.h>

using namespace std;


int main() {
    int n, m, max = 0;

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

int q,gan = 0;
map<int, int> mp;
for (int i = 1; i <= n; i++)
{
    for (int j = 1; j <= m; j++)
    {
        if(a[i][j] > max){
            max = a[i][j];
        }
    }
    
    /* code */
}
cout<<max<<endl;
for (int i = 1; i <= n; i++)
{
    for (int j = 1; j <= m; j++)
    {
        if(a[i][j] == max){
            cout<<"vi tri xuat hien A["<<i<<"]["<<j<<"]"<<endl;
        }
    }
    
    /* code */
}
    return 0;
}
