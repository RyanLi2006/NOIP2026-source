#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int,int> pii;
#define fi first
#define se second

const int N = 2010;

int n,q;
ll a[N],b[N];
int W,R;
int siz[N],dfn[N],id[N],tot;
vector<int> e[N];
ll F[N][N],f[N],g[N];
int fa[N];
bool vis[N],use[N];

void dfs(int u,int fa)
{
    siz[u] = 1;
    dfn[u] = ++tot;
    id[tot] = u;
    for(int v:e[u])
    {
        if(v == fa) continue;
        dfs(v,u);
        siz[u] += siz[v];
    }
}
void dfs1(int u,int fa)
{
    int mx1=0,mx2=0;
    f[u] = g[u] = 0;
    for(int v:e[u])
    {
        if(v == fa || !vis[v]) continue;
        dfs1(v,u);
        if(g[v] > mx1) mx2 = mx1,mx1 = g[v];
        else if(g[v] > mx2) mx2 = g[v];
        f[u] = max(f[u],f[v]);
    }
    g[u] = min(b[u],a[u]+mx1+mx2);
    f[u] = max(f[u],g[u]);
}

void solve(int RT)
{
    // cerr << RT << '\n';
    tot = 0;
    dfs(RT,0);
    for(int u=1;u<=n;u++)
    {
        F[RT][u] = 1e9;
        for(int _=dfn[u];_<dfn[u]+siz[u];_++)
        {
            vis[id[_]] = 1;
        }
        for(int _=dfn[u];_<dfn[u]+siz[u];_++)
        {
            dfs1(id[_],0);
            F[RT][u] = min(F[RT][u],f[id[_]]);
        }
        for(int _=dfn[u];_<dfn[u]+siz[u];_++)
        {
            vis[id[_]] = 0;
        }
    }
}
void dfs2(int u,int fa)
{
    ::fa[u] = fa;
    for(int v:e[u])
    {
        if(v == fa) continue;
        dfs2(v,u);
    }
}

priority_queue<int> Q;
int NOWLEN;
int h[N];

void dfs3(int u,int fa,int dep)
{
    if(!use[u]) return;
    h[u] = dep;
    for(int v:e[u])
    {
        if(v == fa || !use[v]) return;
        dfs3(v,u,dep+1);
        h[u] = max(h[u],h[v]);
    }
}
void dfs4(int u,int fa)
{
    Q.push(NOWLEN);NOWLEN = 0;
    vector<pii> son;
    for(int v:e[u])
    {
        if(v == fa || !use[v]) continue;
        son.push_back({h[v],v});
    }
    sort(son.begin(),son.end());
    for(auto E:son)
    {
        int v=E.se;
        NOWLEN++;
        dfs4(v,u);
    }
    NOWLEN++;
}

bool check(int rt,int X)
{
    for(int i=1;i<=n;i++) use[i] = 0;
    dfs2(rt,0);
    for(int u=1;u<=n;u++)
    {
        if(F[rt][u] > X)
        {
            for(int v=u;v;v=fa[v])
            {
                if(use[v]) break;
                use[v] = 1;
            }
        }
    }
    dfs3(rt,0,1);
    NOWLEN = 0;
    dfs4(rt,0);
    int r=R,sum=0;
    while(Q.size() > 1 && r--)
    {
        sum++;
        Q.pop();
    }
    while(!Q.empty()) sum += Q.top(),Q.pop();
    if(sum <= W) return 1;
    else return 0;
}

void solve()
{
    cin >> n >> q;
    // cerr << n << ' ' << q << '\n';
    for(int i=1;i<=n;i++)
    {
        cin >> a[i] >> b[i];
        // cerr << a[i] << ',' << b[i] << '\n';
    }
    // cerr << "QAQ!\n";
    for(int i=1,u,v;i<n;i++)
    {
        cin >> u >> v;
        // cerr << u << ' ' << v << "\n";
        e[u].push_back(v);
        e[v].push_back(u);
    }
    // cerr << "QAQ!\n";
    for(int rt=1;rt<=n;rt++)
    {
        solve(rt);
    }
    // cerr << "QAQ!\n";
    for(int i=1;i<=q;i++)
    {
        // cerr << i << '\n';
        cin >> W >> R;
        int l=0,r=1e9,ans=1e9+1;
        while(l <= r)
        {
            int mid = (l+r)>>1;
            // cerr << mid << '\n';
            bool fl=0;
            for(int rt=1;rt<=n;rt++)
            {
                if(check(rt,mid)) {fl=1;break;}
            }
            if(fl)
            {
                ans = mid;
                r = mid-1;
            }
            else
            {
                l = mid+1;
            }
        }
        cout << ans << ' ';
    }
    cout << "\n";
}
void init()
{
    for(int i=1;i<=n;i++)
    {
        e[i].clear();
    }
}

int main()
{
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    int cid,T;
    cin >> cid >> T;
    while(T--)
    {
        solve();
        init();
    }
}