#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr int mod=1e9+7;
unordered_map<int,int> mp;
int a[10],c[10];
int n,p;
int ans;
int qpow(int a,int b)
{
    int res=1;
    while(b)
    {
        if(b&1)
        {
            res=res*a%mod;
        }
        b>>=1;
        a=a*a%mod;
    }
    return res;
}
void dfs(int x)
{
    if(x==n+1)
    {
        int mask=0;
        for(int i=1;i<=n;++i)
        {
            mask*=10;
            mask+=c[i];
        }
        int cnt=0;
        for(int i=1;i<=n;++i)
        {
            cnt+=c[i];
        }
        if(!mp.count(mask))
        {
            mp[mask]=1;
            ans=(ans+qpow(p,cnt));
        }
        return ;
    }
    c[x]=a[x];
    dfs(x+1);
    for(int l=1;l<=x;++l)
    {
        for(int r=x;r<=n;++r)
        {
            for(int i=l;i<=r;++i)
            {
                c[i]=x;
            }
            dfs(x+1);
        }
    }
}
signed main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,t;
    scanf("%lld%lld",&c,&t);
    while(t--)
    {
        mp.clear();
        scanf("%lld%lld",&n,&p);
        for(int i=1;i<=n;++i)
        {
            scanf("%lld",&a[i]);
        }
        dfs(1);
        printf("%lld\n",ans);
        ans=0;
    }
    return 0;
}
