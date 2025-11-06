#include<bits/stdc++.h>
using namespace std;
const int N=105;
bool visited[N][N];
int n,m;
int dis[N][N];
vector<pair<int,int>>path={{-2,-1},{-1,-2},{-2,1},{-1,2},{1,2},{2,1},{1,-2},{2,-1}};
bool isValid(int ci,int cj)
{
    if(ci>=0&&ci<n&&cj>=0&&cj<m) return true;
    else return false;
}
void bfs(int si,int sj)
{
    queue<pair<int,int>>q;
    q.push({si,sj});
    dis[si][sj]=0;
    visited[si][sj]=true;
    while(!q.empty())
    {
        pair<int,int> parent=q.front();
        int pi=parent.first;
        int pj=parent.second;
        q.pop();
        for(int i=0;i<8;i++)
        {
            pair<int,int> p=path[i];
            int ci=pi+p.first;
            int cj=pj+p.second;
            if(isValid(ci,cj)&&!visited[ci][cj])
            {
                visited[ci][cj]=true;
                q.push({ci,cj});
                dis[ci][cj]=dis[pi][pj]+1;
            }
        }
    }
}
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        cin>>n>>m;
        int si,sj;
        cin>>si>>sj;
        int di,dj;
        cin>>di>>dj;
        
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<m;j++)
            {
                visited[i][j]=false;
                dis[i][j]=-1;
                
            }
        }
        bfs(si,sj);
        cout<<dis[di][dj]<<endl;
    } 
    return 0;
}