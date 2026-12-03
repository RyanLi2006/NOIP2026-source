#include<bits/stdc++.h>
#define pb push_back
#define endl '\n'

using namespace std;
typedef long long ll;
typedef pair<int,int> pii;

const int N=2233;
ll n,q,a[N],b[N];
vector<int> t[N];
ll ans;
int vis[N];
int deg[N],ep[N];
ll dam[N];
inline void dfs(int u,ll w,ll r,vector<int> vc=vector<int>())
{
    if (vis[u]==0) vc.pb(u);
    vis[u]=1;
    if (w==0&&r==0)
    {
        memset(ep,0,sizeof ep);
        memset(deg,0,sizeof deg);
        for (int u=1;u<=n;u++)
            for (auto v:t[u])
                if (!vis[u]&&!vis[v]) deg[u]++,deg[v]++;
        queue<int> q;
        for(int i=1;i<=n;i++)
            if (deg[i]==1) q.push(i);
        priority_queue<ll> qp;
        while (q.size())
        {
            int u=q.front();
            ep[u]=1;
            for (auto v:t[u])
            {
                if (!vis[v])
                {
                    if (!ep[v])
                    {
                        deg[v]--;
                        if (deg[v]==1) q.push(v);
                    }
                    else qp.push(dam[v]);
                }
            }
            dam[u]=a[u];
            for (int i=1;i<=2&&qp.size();i++)
                dam[u]+=qp.top(),qp.pop();
            dam[u]=min(dam[u],b[u]);
        }
        ll mx=0;
        for (int i=1;i<=n;i++)
            if (!vis[u]) mx=max(mx,dam[u]);
        ans=min(ans,mx);
        return;
    }
    for (auto v:t[u])
        if (w>0&&vis[v]==0) dfs(v,w-1,r,vc);
    if (r==0) return;
    for (auto v:vc)
        dfs(v,w,r-1,vc);
}
inline void _main()
{
    cin>>n>>q;
    for (int i=1;i<=n;i++) cin>>a[i];
    for (int i=1;i<=n;i++) cin>>b[i];
    for (int i=1,u,v;i<n;i++)
        cin>>u>>v,t[u].pb(v),t[v].pb(u);
    while (q--)
    {
        ll w,r;
        cin>>w>>r;
        w=min(w,n),r=min(n,r);
        ans=1e18;
        for (int i=1;i<=n;i++)
        {
            memset(vis,0,sizeof vis);
            dfs(i,w,r);

        }
        cout<<ans<<' ';
    }
    cout<<endl;
}

int main()
{
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0);

    int c,t;
    cin>>c>>t;
    while (t--) _main();

    return 0;
}
/*
0 1
6 1
14 27 29 27 27 8
-359355231 -359355228 -359355225 -359355222 -359355219 -359355216
4 -359355232 529345296706271
*/
