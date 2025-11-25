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
vector<int> v;
map<int, int> mp;
for (int i = 1; i <= n; i++)
{
    for (int j = 1; j <= m; j++)
    {  
        max += a[i][j];

        }
    
        if(gan < max){
            gan = max;
            v.clear();
            v.push_back(i);
               
        } 
        else if(gan == max){
            v.push_back(i);
        }
    max = 0;
}

cout<<gan<<endl;

for (int i = 0; i < v.size(); i++)
{
    cout<<v[i]<<" ";
}

    return 0;
}
