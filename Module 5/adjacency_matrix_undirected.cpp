#include<bits/stdc++.h>
using namespace std;
const int N=1e3+5;
int adjmet[N][N];
int main()
{
    int n,m;
    cin>>n>>m;
    for(int i=0;i<m;i++)
    {
        int u,v;
        cin>>u>>v;
        adjmet[u][v]=1;
        adjmet[v][u]=1;// directed will not have this line
    }
    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=n;j++)
        {
            cout<<adjmet[i][j]<<" ";
        }
        cout<<endl;
    } 
    return 0;
}