#include <bits/stdc++.h>
#define ll long long
using namespace std;
ll C,T;
ll n,q;
ll a[400010],b[400010];
vector<int> edge[400010];
ll fa[400010],dp[50][50][50];
vector<int> son[400010];
ll t,w,ans;
ll tot,c[50],v[50];
bool been[50],bom[50];
void bld(ll x)
{
    son[x].clear();
    for(int i=0;i<edge[x].size();i++)
    {
        int y=edge[x][i];
        if(y==fa[x])
            continue;
        fa[y]=x;
        bld(y);
    }
}
ll chec(ll x,ll s)
{
    if(x==tot+1)
        return s;
    ll ret=1e18;
    for(int i=1;i<=tot;i++)
    {
        ll mx1=0,mx2=0;
        if(bom[c[i]]==true)
            continue;
        bom[c[i]]=true;
        for(int j=0;j<edge[c[i]].size();j++)
        {
            if(bom[edge[c[i]][j]]==false)
                continue;
            mx2=max(mx2,v[edge[c[i]][j]]);
            if(mx1<mx2)
                swap(mx1,mx2);
        }
        v[i]=min(b[c[i]],a[c[i]]+mx1+mx2);
        ret=min(chec(x+1,s+v[i]),ret);
        bom[c[i]]=false;
    }
    return ret;
}
void dfs(ll x,ll y,ll z)
{
    if(y==0)
    {
        memset(bom,false,sizeof bom);
        ans=min(ans,chec(1,0));
        return;
    }
    tot++;
    c[tot]=x;
    been[x]=true;
    for(int i=0;i<son[x].size();i++)
    {
        int to=son[x][i];
        if(been[to]==true)
            continue;
        dfs(to,y-1,z);
    }
    if(z>0)
    {
    for(int i=1;i<tot;i++)
        dfs(c[i],y,z-1);
    }
    tot--;
    been[x]=false;
}
int main()
{
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    scanf("%lld%lld",&C,&T);
    while(T--)
    {
        scanf("%lld%lld",&n,&q);
        for(int i=1;i<=n;i++)
            edge[i].clear();
        for(int i=1;i<=n;i++)
            scanf("%lld%lld",&a[i],&b[i]);
        for(int i=1;i<=n-1;i++)
        {
            ll u,v;
            scanf("%lld%lld",&u,&v);
            edge[u].push_back(v);
            edge[v].push_back(u);
        }
        while(q--)
        {
            scanf("%lld%lld",&t,&w);
            for(ll i=1;i<=n;i++)
            {
                ans=1e18;
                fa[i]=0;
                bld(i);
                tot=0;
                dfs(i,t,w);
            }
            cout<<ans<<" ";
        }
        cout<<endl;
    }
    return 0;
}
