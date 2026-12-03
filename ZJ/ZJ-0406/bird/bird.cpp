#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr int maxn=5e3+10;
constexpr int mod=1e9+7;
inline int read()
{
    int t=0,f=1;
    char ch=getchar();
    while(!isdigit(ch))
    {
        if(ch=='-')
            f=-1;
        ch=getchar();
    }
    while(isdigit(ch))
    {
        t=t*10+ch-'0';
        ch=getchar();
    }
    return t*f;
}
int c,t;
int n,p;
int a[maxn];
inline int qpow(int a,int b)
{
    int base=a%mod,res=1;
    while(b)
    {
        if(b&1)
        {
            res=res*base%mod;
        }
        base=base*base%mod;
        b>>=1;
    }
    return res;
}
int ans;
int b[maxn];
int c[maxn];
int check(int dep)
{
    if(dep>n)
    {
        for(int i=1;i<=n;++i)
        {
            if(c[i]!=b[i])
            
        }
    }
    for(int pos=1;pos<=n;++pos)
    {
        for(int len=1;len<=n;++len)
        {
            for(int l=1,r=l+len-1;r<=n;++l,++r)
            {

            }
        }
    }
}
void dfs(int dep)
{
    if(dep>n)
    {
        int tot=0;
        if(check(1))
        {
            for(int i=1;i<=n;++i)
            {
                tot+=b[i];
            }
            ans+=qpow(p,tot);
            ans%=mod;
        }
        return;
    }
    for(int i=0;i<=n;++i)
    {
        b[dep]=i;
        dfs(dep+1);   
    }
}
signed main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    c=read(),t=read();
    while(t--)
    {
        ans=0;
        n=read(),p=read();
        for(int i=1;i<=n;++i)
            a[i]=read();
    }
    return 0;
}