#include <bits/stdc++.h>
#define ll long long
using namespace std;
ll c,T;
ll n,p,MOD=1e9+7;
ll a[5010],ans;

ll b[5010];
bool sing[5010];
ll qpow(ll x,ll y)
{
    ll ret=1;
    while(y>0)
    {
        if(y%2==1)
            ret=ret*x%MOD;
        x=x*x%MOD;
        y=y/2;
    }
    return ret;
}
bool chec()
{
    for(int i=1;i<=n;i++)
    {
        if(sing[i]==false&&c!=3)
            continue;
        if(b[i]==0)
            return false;
        if(b[i]<i)
        {
            for(int j=b[i];j<i;j++)
            {
                if(b[j]>=i)
                    return false;
            }
        }
        else
        {
            for(int j=i+1;j<=b[i];j++)
            {
                if(b[j]<=i)
                    return false;
            }
        }
    }
    return true;
}
void col(ll x)
{
    if(sing[x]==true)
        return;
    sing[x]=true;
    for(ll i=min(x,b[x]);i<=max(x,b[x]);i++)
        col(i);
}
void dfs(ll x,ll s)
{
    if(x==n+1)
    {
        if(chec()==true)
            ans=(ans+qpow(p,s))%MOD;
        return;
    }
    bool osing[5010];
    if(c!=3)
    {
        for(int i=1;i<=n;i++)
            osing[i]=sing[i];
    }
    if(c!=3&&sing[x]==false&&a[x]==0)
        dfs(x+1,s);
    for(ll i=1;i<=n;i++)
    {
        b[x]=i;
        if(i!=a[x]&&c!=3)
        {
            for(ll j=min(x,i);j<=max(x,i);j++)
                col(j);
        }
        dfs(x+1,(s+i)%MOD);
        if(i!=a[x]&&c!=3)
        {
            for(ll j=1;j<=n;j++)
                sing[j]=osing[j];
        }
    }
}
int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    scanf("%lld%lld",&c,&T);
    if(c==3)
        memset(sing,true,sizeof sing);
    while(T--)
    {
        scanf("%lld%lld",&n,&p);
        p=p%MOD;
        for(int i=1;i<=n;i++)
            scanf("%lld",&a[i]);
        ans=0;
        if(c!=3)
            memset(sing,false,sizeof sing);
        dfs(1,0);
        cout<<ans<<endl;
    }
    return 0;
}
