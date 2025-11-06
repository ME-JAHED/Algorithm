#include<bits/stdc++.h>
using namespace std;
const int N=1e3+5;
vector<int>adj[N];
bool visited[N];
int bfs(int s)
{
    queue<int>q;
    q.push(s);
    visited[s]=true;
    int count=0;
    while(!q.empty())
    {
        int u=q.front();
        q.pop();
        count++;
        for(int v:adj[u])
        {
            if(visited[v])continue;
            q.push(v);
            visited[v]=true;
        }
    }
    return count;
}
int main()
{
    int n,m;
    cin>>n>>m;
    for(int i=0;i<m;i++)
    {
        int u,v;
        cin>>u>>v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    } 
    vector<int> cc;
    for(int i=1;i<=1000;i++)
    {
        if(!visited[i])
        {
            int size=bfs(i);
            if(size>1)
            {
                cc.push_back(size);
            }
        }
    }
    sort(cc.begin(),cc.end());
    for(int v:cc)
    {
        cout<<v<<" ";
    }
    return 0;
}