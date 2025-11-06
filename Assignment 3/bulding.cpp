#include<bits/stdc++.h>
using namespace std;
class Edge
{
    public:
    int a;
    int b;
    int w;
    Edge(int a,int b,int w)
    {
        this->a=a;
        this->b=b;
        this->w=w;
    }
};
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
bool cmp(Edge a,Edge b)
{
    return a.w<b.w;
}
int main()
{
    int n,e;
    cin>>n>>e;
    vector<Edge> v;
    dsu_set(n);
    while(e--)
    {
        int a,b,w;
        cin>>a>>b>>w;
        v.push_back(Edge(a,b,w));
    }
    sort(v.begin(),v.end(),cmp);
    long long int ans=0;
    for(Edge val: v)
    {
        int a=val.a;
        int b=val.b;
        int w=val.w;
        int leaderA=dsu_find(a);
        int leaderB=dsu_find(b);
        if(leaderA!=leaderB) 
        {
            ans+=w;
            dsu_union(a,b);
        }
    }
    bool flag=false;
    int leader=dsu_find(1);
    for(int i=2;i<=n;i++)
    {
        if(dsu_find(i)!=leader)
        {
            flag=true;
        }
    }
    if(flag==true)
    {
        cout<<-1<<endl;
    }
    else
    {
        cout<<ans<<endl;
    }
    return 0;
}