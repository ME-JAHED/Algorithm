#include<bits/stdc++.h>
using namespace std;
int dp[1005][1005];
bool unbounded_knapsack(int n,int a[],int s)
{
    if(n==0)
    {
        if(s==0)return true;
        else return false;
    }
    if(dp[n][s]!=-1)return dp[n][s];
    if(a[n-1]<=s)
    {
        return dp[n][s]=unbounded_knapsack(n,a,s-a[n-1])||unbounded_knapsack(n-1,a,s);
    }
    else
    {
        return dp[n][s]=unbounded_knapsack(n-1,a,s);
    }
}
int main()
{
    int t;
    cin>>t;
    for(int i=1;i<=t;i++)
    {
        int n,m;
        cin>>n>>m;
        int a[n];
        for(int i=0;i<n;i++)
        {
            cin>>a[i];
        }
        int s=1000-m;
        for(int i=0;i<=n;i++)
        {
            for(int j=0;j<=s;j++)
            {
                dp[i][j]=-1;
            }
        }
        if(unbounded_knapsack(n,a,s)) cout<<"YES"<<endl;
        else cout<<"NO"<<endl;
    } 
    return 0;
}