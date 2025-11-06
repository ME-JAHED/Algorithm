#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
vector<int> adj[N];
int main()
{
    int n,m;
    cin>>n>>m;
    for(int i=0;i<n;i++)
    {
        int u,v;
        cin>>u>>v;
        adj[u].push_back(v);
        adj[v].push_back(u);//directed will not have this line
    }
    for(int i=1;i<=n;i++)
    {
        cout<<"List of "<<i<<"-> ";
        for(int j:adj[i])
        {
            cout<<j<<",";
            
        }
        cout<<endl;
    }
    return 0;
}