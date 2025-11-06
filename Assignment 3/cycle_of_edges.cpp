#include<bits/stdc++.h>
using namespace std;
const int N=1e5;
int parent[N];
int parentsize[N];
void dsu_set(int n)
{
    for(int i=1;i<=n;i++)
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
            parentsize[leaderB]+=parentsize[leaderA];
        }
    }
}
int main()
{
    int n,e;
    cin>>n>>e;
    dsu_set(n);
    int cc=0;
    while(e--)
    {
        int a,b;
        cin>>a>>b;
        int leaderA=dsu_find(a);
        int leaderB=dsu_find(b);
        dsu_union(a,b);
        if(parent[leaderA]==parent[leaderB])
        {
            cc++;    
        }
    } 
    cout<<cc<<endl;
    return 0;
}