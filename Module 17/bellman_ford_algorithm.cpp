#include<bits/stdc++.h>
using namespace std;
const int N=1e5+7;
const int INF=1e9+7;
vector<pair<int,int>>adj[N];
vector<pair<pair<int,int>,int>>listofEdges;
int n,m;
int dis[N];
void bellman(int s)
{
    for(int i=1;i<=n;i++)
    {
        dis[i]=INF;
    }
    dis[s]=0;
    for(int i=1;i<n;i++)
    {
        for(auto edge:listofEdges)
        {
            int u=edge.first.first;
            int v=edge.first.second;
            int w=edge.second;
            if(dis[u]!=INF&&dis[v]>dis[u]+w)
            {
                dis[v]=dis[u]+w;
            }
        }
    }
}
int main()
{
    cin>>n>>m;
    while(m--)
    {
        int u,v,w;
        cin>>u>>v>>w;
        adj[u].push_back({v,w});
        listofEdges.push_back({{u,v},w});
    } 
    bellman(1);
    for(int i=1;i<=n;i++)
    {
        cout<<"Distence of "<<i<<" : "<<dis[i]<<endl;;
    }
    return 0;
}