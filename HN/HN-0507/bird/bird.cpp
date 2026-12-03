#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5000+12;
ll mod=1000000000+7;
ll n,p,a[N],b[N],c[N],ans;
ll qpow(ll aa,ll bb,ll cc)
{
    ll res=1;
    while(bb)
    {
        if(bb&1)res=res*aa%cc;
        aa=aa*aa%cc;
        bb>>=1;
    }
    return res;
}
void dfs(ll u)
{
    if(u==n+1)
    {
        ll sum=0;
        for(ll i=1;i<=n;i++)sum+=b[i];
        ans=(ans+qpow(p,sum,mod))%mod;
        return ;
    }
    if(!a[u] && !c[u])dfs(u+1);
    for(ll i=c[u]+1;i<=n;i++)
    {
        b[u]=i;
        ll t=c[i];
        c[i]=max(c[i],u);
        dfs(u+1);
        c[i]=t;
        b[u]=a[u];
    }
}
int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ll C,T;
    cin>>C>>T;
    while(T--)
    {
        cin>>n>>p;ans=0;memset(c,0,sizeof c);
        for(ll i=1;i<=n;i++)cin>>a[i],b[i]=a[i];
        dfs(1);cout<<ans<<"\n";
    }
    return 0;
}
