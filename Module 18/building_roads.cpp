#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
int parent[N];
int parentsize[N];
void dsu_set(int n)
{
    for(int i=0;i<=n;i++)
    {
        parent[i]=-1;
        parentsize[i]=1;
    }
}
int dsu_find(int n)
{
    while(parent[n]!=-1)
    {
        n=parent[n];
    }
    return n;
}
void dsu_union(int a,int b)
{
    int leaderA=dsu_find(a);
    int leaderB=dsu_find(b);
    if(leaderA!=leaderB)
    {
        if(parentsize[leaderA]>parentsize[leaderB])
        {
            parent[leaderB]=leaderA;
            parentsize[leaderA]+=parentsize[leaderB];
        }
        else
        {
            parent[leaderA]=leaderB;
            parentsize[leaderB]+=parentsize[leaderB];
        }
    }
}
int main()
{
    int n,e;
    cin>>n>>e;
    dsu_set(n);
    while(e--)
    {
        int a,b;
        cin>>a>>b;
        dsu_union(a,b);
    }
    map<int,bool>mp;
    for(int i=1;i<=n;i++)
    {
        int ldr=dsu_find(i);
        mp[ldr]=true;
    }
    vector<int>v;
    for(auto p:mp)
    {
        v.push_back(p.first);
    }
    for(int i=0;i<v.size()-1;i++)
    {
        cout<<v[i]<<" "<<v[i+1]<<endl;
    }
    return 0;
}