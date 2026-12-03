#include <bits/stdc++.h>
#define int long long

using namespace std;

int read()
{
    int tot=0,f=1;
    char ch=getchar();
    while(ch!='-'&&(ch>'9'||ch<'0'))
        ch=getchar();
    if(ch=='-')
        f=-1,ch=getchar();
    while(ch>='0'&&ch<='9')
        tot=tot*10+(ch-'0'),ch=getchar();
    return tot*f;
}

const int mod=1e9+7;

int c,T;
const int maxn=5e3+10;
int n,p,a[maxn];

int calc(int x)
{
    if(!x)
        return 1;
    if(x==1)
        return p%mod;
    int ans=calc(x/2)%mod;
    if(x%2==1)
        return (ans*p%mod)*ans%mod;
    return (ans%mod)*ans%mod;
}

int ans=0,tmp[maxn];
void dfs(int dep)
{
    if(dep==n+1)
    {
        for(int i=1;i<=min(n,1LL*11);i++)
            if(!tmp[i]&&a[i])
                return ;
        int sum=0;
        for(int i=1;i<=min(n,1LL*11);i++)
            sum+=tmp[i];
        ans=(ans+calc(sum))%mod;
        return ;
    }
    for(int i=0;i<=min(n,1LL*11);i++)
    {
        tmp[dep]=i;
        dfs(dep+1);
        tmp[dep]=0;
    }
    return ;
}

void solve()
{
    n=read(),p=read();
    for(int i=1;i<=n;i++)
        a[i]=read();
    ans=0;
    dfs(1);
    printf("%lld\n",ans);
    return ;
}


signed main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    c=read(),T=read();
    while(T--)
        solve();
    return 0;
}
