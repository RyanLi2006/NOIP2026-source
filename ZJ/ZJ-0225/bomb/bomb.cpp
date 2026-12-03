#include<bits/stdc++.h>
#define int long long
using namespace std;
const int INF = (1ll << 62) - 1;
const int maxn = 200005;

int c,T;
int n,q;
int a[maxn];
int b[maxn];
int ans = INF;
bool vis[maxn];
int x1[maxn];
int x2[maxn];
vector<int> edges[maxn];
int res = 0;

void dfs(int u,int status,int lw,int lr)
{
    if(status == -1)
    {
        for(int i = 1;i <= n;i++) dfs(i,0,lw,lr);
    }else if(status == 0)
    {
        vis[u] = true;
        if(lr)
        {
            for(int i = 1;i <= n;i++)
            {
                if(vis[i]) dfs(i,0,lw,lr - 1);
            }
        }
        if(lw)
        {
            for(int v : edges[u])
            {
                dfs(v,0,lw - 1,lr);
            }
        }
        if(!lw && !lr)
        {
            res = 0;
            dfs(-1,1,0,0);
            ans = min(ans,res);
        }
        vis[u] = false;
    }else if(status == 1)
    {
        for(int u = 1;u <= n;u++)
        {
            if(vis[u]) continue;
            vis[u] = true;
            int cnt = 0;
            for(int v : edges[u]) cnt += !vis[v];
            if(cnt != 1) continue;
            int target = 0;
            for(int v : edges[u]) if(!vis[v]) target = v;
            int wl = min(a[u] + x1[u] + x2[u],b[u]);
            res = max(res,wl);
            if(wl > x1[target]){x2[target] = x1[target];x1[target] = wl;}
            else if(wl > x2[target]) x2[target] = wl;
            dfs(-1,1,0,0);
            vis[u] = false;
        }
    }
}

signed main()
{
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    cin>>c>>T;
    ios::sync_with_stdio(0);
    cin.tie(0);
    while(T--)
    {
        cin>>n>>q;
        for(int i = 1;i <= n;i++) cin>>a[i]>>b[i];
        for(int i = 1;i < n;i++)
        {
            int u,v;
            cin>>u>>v;
            edges[u].emplace_back(v);
            edges[v].emplace_back(u);
        }
        for(int i = 1;i <= q;i++)
        {
            int w,r;
            cin>>w>>r;
            ans = INF;
            dfs(-1,-1,w,r);
            cout<<ans<<" ";
        }
        cout<<"\n";
    }
}