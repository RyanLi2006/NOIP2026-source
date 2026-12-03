#include <bits/stdc++.h>
using namespace std;
#define int long long 
constexpr int maxn=5e3+10;
constexpr int mod=1e9+7;
int c,T,n,q,ans,p,a[maxn],b[maxn];
vector<int>pos[maxn];
bool vis[maxn];
int qpow(int a,int b)
{
    int ans=1;
    a%=mod;
    while(b)
    {
        if(b&1)
        {
            ans=ans*a%mod;
        }
        a=a*a%mod;
        b>>=1;
    }
    return ans%mod;
}
bool check()
{
    bool f=1;
    for(int i=1;i<=n;++i)
    {
        if(b[i]!=a[i])
        {
            f=0;
        }
        vis[i]=0;
        pos[i].clear();
    }
    if(f)
    {
        return 1;
    }
    int cnt=0;
    vector<pair<int,int>>v;
    for(int i=1;i<=n;++i)
    {
        if(b[i]!=i)
        {
            ++cnt;
        }
        if(b[i]!=i&&b[i]!=a[i])
        {
            v.emplace_back(b[i],i);
        }
        if(b[i]==0)
        {
            vis[i]=1;
        }
        pos[b[i]].emplace_back(i);
    }
    if(v.size()==2)
    {
        if(v[0].first==v[1].second&&v[0].second==v[1].first)
        {
            return 0;
        }
    }
    if(cnt==n)
    {
        return 0;
    }
    for(int i=1;i<=n;++i)
    {
        if(vis[b[i]])
        {
            return 0;
        }
    }
    for(int i=1;i<=n;++i)
    {
        for(int j=1;j<pos[i].size();++j)
        {
            for(int k=pos[i][j-1]+1;k<pos[i][j];++k)
            {
                if(!(pos[i][j-1]+1<=b[k]&&b[k]<=pos[i][j]-1))
                {
                    return 0;
                }
            }
        }
    }
    return 1;
}
void dfs(int x)
{
    if(x>n)
    {
        if(check())
        {
            int res=0;
            for(int i=1;i<=n;++i)
            {
                res+=b[i];
            }
            ans=(ans+qpow(p,res))%mod;
        }
        return ;
    }
    int lo=min(a[x],1ll);
    for(int i=lo;i<=n;++i)
    {
        b[x]=i;
        dfs(x+1);
    }
}
signed main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    scanf("%lld%lld",&c,&T);
    while(T--)
    {
        scanf("%lld%lld",&n,&p);
        for(int i=1;i<=n;++i)
        {
            scanf("%lld",&a[i]);
        }
        ans=0;
        dfs(1);
        printf("%lld\n",ans);
    }
    return 0;
}