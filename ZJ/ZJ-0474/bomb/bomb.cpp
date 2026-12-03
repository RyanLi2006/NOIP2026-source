#include<bits/stdc++.h>

using namespace std;

#define int long long
#define uint unsigned long long
#define inf (LLONG_MAX>>1)

constexpr int maxn=2e5+20;
constexpr int maxq=1e6+10;

int c,T;
int n,q;
vector<int> gra[maxn];
int a[maxn],b[maxn];
int w[maxq],r[maxq];
int pre[maxn],suf[maxn];
int L[maxn],R[maxn];

struct qqq
{
    int w,r,id;
    bool operator<(const qqq &o) const
    {
        return w<o.w;
    }
}qs[maxq];

void solve()
{
    scanf("%lld%lld",&n,&q);
    for(int i=1;i<=n;++i)
    {
        gra[i].clear();
    }
    for(int i=1;i<=n;++i)
    {
        scanf("%lld%lld",a+i,b+i);
    }
    for(int i=1;i<n;++i)
    {
        int u,v;
        scanf("%lld%lld",&u,&v);
        gra[u].emplace_back(v);
        gra[v].emplace_back(u);
    }
    for(int i=1;i<=q;++i)
    {
        int w,r;
        scanf("%lld%lld",&w,&r);
        qs[i]={w,r,i};
    }
    for(int i=0;i<=n+2;++i)
    {
        pre[i]=suf[i]=0;
    }

    for(int i=1;i<=n;++i)
    {
        pre[i]=pre[i-1];
        pre[i]+=min(b[i],a[i-1]+a[i]);
    }
    for(int i=n;i>=1;--i)
    {
        suf[i]=suf[i+1];
        suf[i]+=min(b[i],a[i+1]+a[i]);
    }
    for(int i=1;i<=q;++i)
    {
        int ans=inf;
        for(int l=1,r=min(w[i],n);r<=n;++l,++r)
        {
            if(l==1)
            {
                ans=min(ans,a[r+1]+suf[r+2]);
            }
            else
            {
                ans=min(ans,a[l-1]+a[r+1]+pre[l-2]+suf[r+2]);
            }
        }
        printf("%lld ",ans);
    }
    printf("\n");
}

signed main()
{
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);

    while(T--)
    {
        solve();
    }
    return 0;
}