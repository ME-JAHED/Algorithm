#include<bits/stdc++.h>
using namespace std;
const int N=1e3+5;
const long long int INF=1e18;
long long int dis[N][N];
int main()
{
    long long int n,e;
    cin>>n>>e;
    //long long int dis[n+1][n+1]; 
    for(long long int i=1;i<=n;i++)
    {
        for(long long int j=1;j<=n;j++)
        {
            dis[i][j]=INF;
            if(i==j) dis[i][j]=0;
        }
    }
    while(e--)
    {
        long long int a,b,w;
        cin>>a>>b>>w;
        dis[a][b]=min(dis[a][b],w);
    }
    for(long long int k=1;k<=n;k++)
    {
        for(long long int i=1;i<=n;i++)
        {
            for(long long int j=1;j<=n;j++)
            {
                if(dis[i][k]+dis[k][j]<dis[i][j])
                {
                    dis[i][j]=dis[i][k]+dis[k][j];
                }
            }
        }
    }
    long long int q;
    cin>>q;
    while(q--)
    {
        long long int s,d;
        cin>>s>>d;
        if(dis[s][d]!=INF)
        {
            cout<<dis[s][d]<<endl;
        }
        else
        {
            cout<<-1<<endl;
        }
    }
    return 0;
}
