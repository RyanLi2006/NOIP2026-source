#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=1e9+7;
int c,t,n,p,ans;
int a[20],b[20];
int qpow(int a,int b)
{
    int res=1;
    while(b)
    {
        if(b%2) res=res*a%mod;
        a=a*a%mod;
        b/=2;
    }
    return res;
}
void dfs(int p)
{
    if(p==n+1)
    {
        bool flag=0;int s=b[n];
        for(int i=1;i<n;i++)
        {
            if(b[i]>=i+1&&b[i+1]<=b[i]) flag=1;
            s+=b[i];
        }
        if(!flag) ans+=qpow(p,s),ans%=mod;
        return;
    }
    for(int i=1;i<=n;i++)
    {
        b[p]=i;
        dfs(p+1);
    }
    return;
}
void dfs0(int p)
{
    if(p==n+1)
    {
        int lst=1;
        for(int i=1;i<=n+1;i++)
        {
            if(a[i]==0) dfs1(lst,i-1),lst=i+1;

        }
        return;
    }
    for(int i=1;i<=n;i++)
    {
        dfs0(p+1);
        if(b[p]==0) 
        {
            b[p]=1;
             dfs0(p+1);
        }
    }
    return;
}
void dfs1(int l,int r)
{
    if(l==r+1)
    {
        bool flag=0;int s=b[r];
        for(int i=l;i<r;i++)
        {
            if(b[i]>=i+1&&b[i+1]<=b[i]) flag=1;
            s+=b[i];
        }
        if(!flag) ans+=qpow(p,s),ans%=mod;
        return;
    }
    for(int i=l;i<=r;i++)
    {
        b[p]=i;
        dfs1(l+1,r);
    }
    return;
}
signed main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
        ans=0;
        cin>>n>>p;
        for(int i=1;i<=n;i++) cin>>a[i],b[i]=a[i];
        int lst=1;
        for(int i=1;i<=n+1;i++)
        {
            if(a[i]==0) dfs1(lst,i-1),lst=i+1;

        }
    }
    return 0;
}