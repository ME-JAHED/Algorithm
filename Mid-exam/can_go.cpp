#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
vector<pair<int,int>>adj[N];
bool visited[N];
int dis[N];
void dijkstra(int s)
{
    priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>>pq;
    pq.push({0,s});
    dis[s]=0;
    while(!pq.empty())
    {
        pair<int,int> parent=pq.top();
        pq.pop();
        int parentNode=parent.second;
        if(visited[parentNode]) continue;
        visited[parentNode]=true;
        int parentCost=parent.first;
        for(pair<int,int> child:adj[parentNode])
        {
            int childNode=child.first;
            int childCost=child.second;
            if(parentCost+childCost<dis[childNode])
            {
                dis[childNode]=parentCost+childCost;
                pq.push({dis[childNode],childNode});
            }
        }
    }
}
int main()
{
    long long int n,m;
    cin>>n>>m;
    while(m--)
    {
        long long int u,v,w;
        cin>>u>>v>>w;
        adj[u].push_back({v,w});
    }
    for(int i=1;i<=n;i++)
    {
        dis[i]=INT_MAX;
    }
    long long int s;
    cin>>s;
    dijkstra(s);
    long long int t;
    cin>>t;
    while(t--)
    {
        long long int a,aw;
        cin>>a>>aw;
        if(dis[a]<=aw)
        {
            cout<<"YES"<<endl;
        }
        else
        {
            cout<<"NO"<<endl;
        }
    }
    

    return 0;
}