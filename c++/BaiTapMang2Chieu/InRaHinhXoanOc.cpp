#include <bits/stdc++.h>

using namespace std;

int main() {
    int n, m;

    cin>>n;
    cin>>m;
    int a[100][100];

    for(int i = 0; i < n ; i++){
        for (int j = 0; j < m; j++)
        {
            cin>>a[i][j];
        }
        
    }
    cout<<endl;
    int h1 = 0, h2 = n-1, c1 = 0, c2 = m-1;
    int lap = n;
        while(lap > 0) {  
            for (int i = c1; i <= c2; i++){
                cout<<a[h1][i]<< " ";
            }
            ++h1;
            for (int i = h1; i <= h2; i++){
                cout<<a[i][c2]<<" ";
            }
            --c2;
            // if(h1 <= h2){
                for (int i = c2; i >= c1; i--)
                {
                    cout<<a[h2][i]<<" ";
                }
                
            // } 
            --h2;
            // if(c1 <= c2){
                for (int i = h2; i >= h1; i--)
                {
                    cout<<a[i][c1]<<" ";
                // }
            }
            ++c1;
        lap--;
        }
            cout<<endl;       
return 0;

}