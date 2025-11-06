#include<bits/stdc++.h>
using namespace std;
const int N=1005;
char a[N][N];
bool visited[N][N];
int dis[N][N];
int n,m;
bool isValid(int ci,int cj)
{
    if(ci>=0&&ci<n&&cj>=0&&cj<m) return true;
    else return false;
}
vector<pair<int,int>> path={{-1,0},{1,0},{0,-1},{0,1}};
void bfs(int si,int sj)
{
    queue<pair<int,int>>q;
    q.push({si,sj});
    dis[si][sj]=0;
    visited[si][sj]=true;
    while(!q.empty())
    {
        pair<int,int>parent=q.front();
        int pi=parent.first;
        int pj=parent.second;
        q.pop();
        for(int i=0;i<4;i++)
        {
            pair<int,int> p=path[i];
            int cI=pi+p.first;
            int cJ=pj+p.second;
            if(isValid(cI,cJ)&&!visited[cI][cJ])
            {
                visited[cI][cJ]=true;
                q.push({cI,cJ});
                dis[cI][cJ]=dis[pi][pj]+1;
            }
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
            cin>>a[i][j];
        }
    } 
    int si,sj;
    cin>>si>>sj;
    bfs(si,sj);
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<m;j++)
        {
            cout<<dis[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}