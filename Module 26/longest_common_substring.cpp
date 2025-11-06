#include<bits/stdc++.h>
using namespace std;
int main()
{
    string a,b;
    cin>>a>>b;
    int n=a.size();
    int s=b.size();
    int dp[n+1][s+1];
    for(int i=0;i<=n;i++)
    {
        for(int j=0;j<=s;j++)
        {
            if(i==0||j==0) dp[i][j]=0;
        }
    } 
    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=s;j++)
        {
            if(a[i-1]==b[j-1])
            {
                dp[i][j]=dp[i-1][j-1]+1;
            }
            else
            {
                dp[i][j]=0;
            }
        }
    }
    int mx=0;
    for(int i=0;i<=n;i++)
    {
        for(int j=0;j<=s;j++)
        {
            mx=max(mx,dp[i][j]);
        }
    }
    cout<<mx<<endl;
    return 0;
}