#include<bits/stdc++.h>
using namespace std;
int parent[1000];
int parentsize[1000];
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
    cout<<dsu_find(4);
    return 0;
}