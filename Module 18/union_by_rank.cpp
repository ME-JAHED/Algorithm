#include<bits/stdc++.h>
using namespace std;
int parent[1000];
int parentlevel[1000];
void dsu_set(int n)
{
    for(int i=1;i<=n;i++)
    {
        parent[i]=-1;
        parentlevel[i]=0;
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
        if(parentlevel[leaderA]>parentlevel[leaderB])
        {
            parent[leaderB]=leaderA;
        }
        else if(parentlevel[leaderB]>parentlevel[leaderA])
        {
            parent[leaderA]=leaderB;
        }
        else
        {
            parent[leaderB]=leaderA;
            parentlevel[leaderA]++;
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