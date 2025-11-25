#include <bits/stdc++.h>

using namespace std;

int main() {
    int n, m, max = 0;

    cin>>n;
    cin>>m;
    int a[100][100];
    int nt[100];

    for(int i = 0; i < n ; i++){
        for (int j = 0; j < m; j++)
        {
            cin>>a[i][j];
        }
        
    }
    cout<<endl;

        for (int i = 0; i < n; i++)
        { 
            for (int j = 0; j < m; j++)
            {  
                if(i == 0 || i == n-1 || j == 0 || j == m - 1){
                cout<<a[i][j]<<" ";
                
            } else {
                cout<<"  ";
            }
            
            }
            cout<<endl;
        }


        
        

        
        
       

        
        
    
return 0;

}