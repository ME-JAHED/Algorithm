#include<bits/stdc++.h>
using namespace std;
const int N=1005;
int n,m;
char adj[N][N];
bool visited[N][N];
vector<pair<int,int>> path={{-1,0},{1,0},{0,-1},{0,1}};
bool isValid(int ci,int cj)
{
    if(ci>=0&&ci<n&&cj>=0&&cj<m&&adj[ci][cj]=='.') return true;
    else return false;
}
void dfs(int si,int sj)
{
    visited[si][sj]=true;
    for(int i=0;i<4;i++)
    {
        pair<int,int> p=path[i];
        int ci=si+p.first;
        int cj=sj+p.second;
        if(isValid(ci,cj)&&!visited[ci][cj])
        {
            dfs(ci,cj);
        }
    }
}
int main()
{
    cin>>n>>m;
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<m;j++)
        {
           cin>>adj[i][j];
        }
    } 
    int cnt=0;
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<m;j++)
        {
            if(!visited[i][j]&&adj[i][j]=='.')
            {
                cnt++;
                dfs(i,j);
            }
        }
    }
    cout<<cnt<<endl;
    return 0;
}