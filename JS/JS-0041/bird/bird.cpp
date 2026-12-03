#include<bits/stdc++.h>
#define N 5005
#define ll long long
#define mod 1000000007
#define seq array<int,6>
using namespace std;

int read()
{
    int x=0,f=1;
    char c=getchar();
    while(!isdigit(c)){if(c=='-') f=-1;c=getchar();}
    while(isdigit(c)) x=x*10+c-48,c=getchar();
    return x*f;
}

ll qpow(ll x,ll y)
{
    ll res=1;
    while(y)
    {
        if(y&1) res=res*x%mod;
        x=x*x%mod;
        y>>=1;
    }
    return res;
}

int cid,n,p,a[N];
ll inv[N],pw[N];

void init()
{
    inv[0]=1;
    for(int i=1;i<N;i++) inv[i]=qpow(i,mod-2);
}

void bf()
{
    set<seq>se;
    seq bg={0,0,0,0,0,0};
    for(int i=1;i<=n;i++) bg[i-1]=a[i];
    se.insert(bg);
    queue<seq>q;
    q.push(bg);
    while(!q.empty())
    {
        auto t=q.front();
        q.pop();
        for(int k=1;k<=n;k++)
        {
            for(int i=1;i<=k;i++)
            {
                auto d=t;
                for(int j=i;j<=n;j++)
                {
                    d[j-1]=k;
                    if(j>=k&&!se.count(d))
                    {
                        // cerr<<'['<<i<<','<<j<<"] ";
                        // for(auto l:d)cerr<<l<<',';cerr<<'\n';
                        se.insert(d);
                        q.push(d);
                    } 
                }
            }
        }
    }
    ll ans=0;
    for(auto v:se)
    {
        ll s=1;
        for(int i=0;i<n;i++) s=s*pw[v[i]]%mod;//,cerr<<v[i]<<' ';cerr<<'\n';
        ans+=s;
        if(ans>=mod) ans-=mod;
    }
    cout<<ans<<'\n';
}

int stk[N],tl;
bool fla,flb;
ll ans;

void sol()
{
    n=read();
    p=read();
    fla=flb=1;
    for(int i=1;i<=n;i++) a[i]=read(),flb&=!a[i],fla&=a[i]==i;
    pw[0]=1;
    for(int i=1;i<=n;i++) pw[i]=pw[i-1]*p%mod;
    bf();
}

int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int t;
    cid=read();
    t=read();
    init();
    while(t--) sol();
    return 0;
}
// Code by Jorisy. Just enjoy it.
// give me 1= plz...
// whatever the result is, it is the end.