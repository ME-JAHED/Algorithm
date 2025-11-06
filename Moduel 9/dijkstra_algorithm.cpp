#include<bits/stdc++.h>
using namespace std;
typedef pair<int,int>pii;
const int N=1e5+5;
const int Inf=1e9+10;
vector<pii>adj[N];
vector<bool>visited(N);
vector<int> dist(N,Inf);
void dijkstra(int source)
{
    priority_queue<pii,vector<pii>,greater<pii>> pq;
    dist[source]=0;
    pq.push({dist[source],source}); //distance and source
    while(!pq.empty())
    {
        int u=pq.top().second;//node
        pq.pop();
        visited[u]=true;
        for(pii vpair:adj[u])
        {
            int v=vpair.first;//node
            int w=vpair.second;//wight
            if(visited[v])continue;
            if(dist[v]>dist[u]+w)
            {
                dist[v]=dist[u]+w;
                pq.push({dist[v],v});
            }

        }
    }
}
int main()
{
    int n,m;
    cin>>n>>m;
    for(int i=0;i<m;i++)
    {
        int u,v,w;
        cin>>u>>v>>w;
        adj[u].push_back({v,w});
        adj[v].push_back({u,w});
    }
    dijkstra(1);
    for(int i=1;i<=n;i++)
    {
        cout<<"Distence of node "<< i <<" : "<<dist[i]<<endl;
    }
    return 0;
}