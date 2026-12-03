#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e3+5,mod=1e9+7;
int c,t,n,p,ans,a[N],b[N];
int qp(int x,int y)
{
    int sum=1;
    while(y)
    {
        if(y&1)
            sum=sum*x%mod;
        x=x*x%mod;
        y>>=1;
    }
    return sum;
}
void dfs(int x)
{
    if(x==n+1)
    {
        int sum=0;
        for(int i=1;i<=n;i++)
            sum+=b[i];
        ans=(ans+qp(p,sum))%mod;
        return ;
    }
    if(x==1)
    {
        for(int i=x;i<=n;i++)
        {
            if(i==a[x])
                continue;
            b[x]=i;
            dfs(x+1);
        }
        b[x]=a[x];
        dfs(x+1);
        return ;
    }
    for(int i=x;i<=n;i++)
    {
        if(i==a[x]||i==b[x-1])
            continue;
        b[x]=i;
        dfs(x+1);
    }
    b[x]=a[x];
    dfs(x+1);
    if(b[x-1]!=a[x])
    {
        b[x]=b[x-1];
        dfs(x+1);
    }
    return ;
}
signed main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>p;
        for(int i=1;i<=n;i++)
            cin>>a[i];
        ans=0;
        dfs(1);
        cout<<ans<<'\n';
    }
    return 0;
}
