#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll c,t;
ll n,q,a[200005],b[200005];
vector<ll> G[200005];
ll sz[200005],mx[200005],mxi[200005],mx2[200005],fa[200005];
void dfs(ll x,ll p)
{
    sz[x]=1;
    fa[x]=p;
    for(auto y:G[x])
    {
        if(y==p)continue;
        dfs(y,x);
        sz[x]+=sz[y];
        if(mx[x]<mx[y])mx[x]=mx[y],mxi[x]=y;
    }
    for(auto y:G[x])
    {
        if(y==p||y==mxi[x])continue;
        mx2[x]=max(mx2[x],mx[y]);
    }
    mx[i]=max(b[i],a[i]+mx[i]+mx2[i]);
}
int main()
{
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>q;
        for(int i=1;i<=n;i++)
        {
            cin>>a[i]>>b[i];
        }
        for(int i=1;i<n;i++)
        {
            ll u,v;
            cin>>u>>v;
            G[u].push_back(v);
            G[v].push_back(u);
        }
        while(q--)
        {
            for(int i=1;i<=n;i++)
            {
                dfs(i,0);
            }
            cout<<0<<endl;
        }
    }
    return 0;
}
