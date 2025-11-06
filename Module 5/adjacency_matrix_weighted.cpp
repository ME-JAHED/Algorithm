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
        int u,v,w;
        cin>>u>>v>>w;
        adjmet[u][v]=w;
        adjmet[v][u]=w;// directed will not have this line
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