#include<bits/stdc++.h>
using namespace std;
const int N=1e5+7;
int num[N];
void mergearray(int a1[],int a2[],int n,int m)
{
    int x=0;
    int y=0;
    int k=0;
    while(x<n&&y<m)
    {
        if(a1[x]>=a2[y])
        {
            num[k]=a1[x];
            k++;
            x++;
        }
        else
        {
            num[k]=a2[y];
            k++;
            y++;
            
        }
    }
    while(x<n)
    {
        num[k]=a1[x];
        k++;
        x++;
       
    }
    while(y<m)
    {
        num[k]=a2[y];
        k++;
        y++;
        
    }
}
int main()
{
    int n;
    cin>>n;
    int a1[n];
    for(int i=0;i<n;i++)
    {
        cin>>a1[i];
    }
    int m;
    cin>>m;
    int a2[m];
    for(int i=0;i<m;i++)
    {
        cin>>a2[i];
    }
    mergearray(a1,a2,n,m);
    for(int i=0;i<n+m;i++)
    {
        cout<<num[i]<<" ";
    }
    return 0;
}