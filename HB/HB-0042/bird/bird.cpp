#include <bits/stdc++.h>
typedef unsigned long long ull;
#define pii pair<int,int>
#define fi first
#define se second
#define pb emplace_back
using namespace std;
constexpr int N=5005,mod=1e9+7;
constexpr ull base=251;
int n,p;
int a[N],s[N];
int qpow(int a,int b)
{
    int res=1;
    while(b)
    {
        if(b&1)res=1ll*res*a%mod;
        a=1ll*a*a%mod;
        b>>=1;
    }
    return res;
}
namespace sub1
{
int ans=0,dep;
int b[N],vis[N];
unordered_map<ull,bool>mp;
void dfs(int x)
{
    if(x==dep+1)
        return;
    ull hs=0;
    int sum=0;
    for(int i=1;i<=n;i++)
        hs=hs*base+b[i],sum+=b[i];
    if(mp[hs])return;
    mp[hs]=1;
    (ans+=qpow(p,sum))%=mod;
    vector<int>v;
    for(int i=1;i<=n;i++)
    {
        // if(!vis[i])
        // {
        //     vis[i]=1;
            for(int j=1;j<=i;j++)
                for(int k=i;k<=n;k++)
                {
                    v.clear();
                    for(int l=j;l<=k;l++)
                        v.pb(b[l]),b[l]=i;
                    dfs(x+1);
                    for(int l=j,r=0;l<=k;l++,r++)
                        b[l]=v[r];
                }
        //     vis[i]=0;
        // }
    }
        
}
void solve()
{
    int T;
    cin>>T;
    dep=5000;
    while(T--)
    {
        ans=0;
        cin>>n>>p;
        for(int i=1;i<=n;i++)
            cin>>a[i];
        for(int i=1;i<=n;i++)
            b[i]=a[i],vis[i]=0;
        dfs(1);
        mp.clear();
        cout<<ans<<'\n';
    }
}
}
int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    int cid;
    cin>>cid;
    if(cid<=9)
    {
        sub1::solve();
    }
    return 0;
}