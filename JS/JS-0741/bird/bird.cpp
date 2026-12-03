#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll mod=1e9+7;
ll c,t,n,m;
vector<ll> a;
set<vector<ll> > s;
void dfs(vector<ll> v)
{
    if(s.count(v)) return;
    s.insert(v);
    vector<ll> t=v;
    for(ll i=1;i<=n;i++)
    {
        for(ll j=i;j<=n;j++)
        {
            for(ll k=i;k<=j;k++)
            {
                for(ll l=i;l<=j;l++) t[l]=k;
                dfs(t);
                for(ll l=i;l<=j;l++) t[l]=v[l];
            }
        }
    }
}
int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    scanf("%lld%lld",&c,&t);
    while(t--)
    {
        scanf("%lld%lld",&n,&m);
        a.resize(n+1,0);
        s.clear();
        for(ll i=1;i<=n;i++) scanf("%lld",&a[i]);
        dfs(a);
        ll ans=0;
        for(auto v:s)
        {
            ll t=0;
            for(auto x:v) t+=x;
            ll res=1;
            for(ll i=1;i<=t;i++) res=res*m%mod;
            ans=(ans+res)%mod;
        }
        printf("%lld\n",ans);
    }
    return 0;
}
