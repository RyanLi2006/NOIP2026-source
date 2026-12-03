#include <bits/stdc++.h>
using namespace std;
const int MAXN = 2000 + 12;
int n,q;
long long a[MAXN],b[MAXN];
vector<int> E[MAXN];
long long fc[MAXN],fm[MAXN],gc[MAXN],gm[MAXN];
long long res = 1e18;
long long F[MAXN],G[MAXN];
int fa[MAXN];
void dfs1(int u,int f)
{
    fa[u] = f;
    for (int v:E[u])
    {
        if (v==f) continue ;
        dfs1(v,u);
    }
}
void dfs2(int u,int f)
{
    fm[u] = 0;
    long long x = 0,y = 0,z = 0;
    for (int v:E[u])
    {
        if (v==f) continue ;
        dfs2(v,u);
        fm[u] = max(fm[u],fm[v]);
        if (fc[v]>x) z = y,y = x,x = fc[v];
        else if (fc[v]>y) z = y,y = fc[v];
        else if (fc[v]>z) z = fc[v];
    }
    fc[u] = min(b[u],a[u]+x+y);
    fm[u] = max(fm[u],fc[u]);
}
void dfs3(int u,int f)
{
    long long p=gm[u],q=0;
    long long x=gc[u],y = 0,z = 0;
    for (int v:E[u])
    {
        if (v==f) continue ;
        if (fm[v]>p) q = p,p = fm[v];
        else if (fm[v]>q) q = fm[v];
        if (fc[v]>x) z = y,y = x,x = fc[v];
        else if (fc[v]>y) z = y,y = fc[v];
        else if (fc[v]>z) z = fc[v];
    }
    res = min(res,max(p,min(a[u]+x+y,b[u])));
    for (int v:E[u])
    {
        if (fc[v]==x) gc[v] = min(a[u]+y+z,b[u]);
        else if (fc[v]==y) gc[v] = min(a[u]+x+z,b[u]);
        else gc[v] = min(a[u]+x+y,b[u]);
        if (p==fm[v]) gm[v] = q;
        else gm[v] = p;
        gm[v] = max(gm[v],gc[v]);
    }
    for (int v:E[u])
    {
        if (v==f) continue ;
        dfs3(v,u);
    }
}
long long lmt[MAXN];
long long ans[MAXN][MAXN];
long long dic[MAXN];
int len;
int at[MAXN],dep[MAXN];
vector<int> cur;
void dfs4(int u,int f)
{
    if (f==0) dep[u] = 1;
    else dep[u] = dep[f] + 1;
    for (int v:E[u])
    {
        if (v==f||at[v]==0) continue ;
        dfs4(v,u);
    }
}
int ht[MAXN],hson[MAXN];
void dfs5(int u,int f)
{
    ht[u] = 1;
    hson[u] = 0;
    for (int v:E[u])
    {
        if (v==f||at[v]==0) continue ;
        dfs5(v,u);
        ht[u] = max(ht[u],ht[v]+1);
        if (ht[v]>ht[hson[u]]) hson[u] = v;
    }
    for (int v:E[u])
    {
        if (v==f||at[v]==0) continue ;
        if (v!=hson[u]) cur.push_back(ht[v]);
    }
}
void work()
{
    cin >> n >> q;
    for (int i=1;i<=n;i++) E[i].clear(),F[i] = G[i] = 1e18;
    for (int i=1;i<=n;i++) cin >> a[i] >> b[i];
    for (int i=1;i<n;i++)
    {
        int u,v;cin >> u >> v;
        E[u].push_back(v),E[v].push_back(u);
    }
    dfs1(1,0);
    for (int u=2;u<=n;u++)
    {
        dfs2(u,fa[u]);
        // cerr << fc[u] << ' ' << fm[u] << endl;
    // cerr << "D";
        res = 1e18;
        gc[u] = gm[u] = 0;
        dfs3(u,fa[u]);
        F[u] = res;
        dfs2(fa[u],u);
        gc[fa[u]] = gm[fa[u]] = 0;
        res = 1e18;
        dfs3(fa[u],u);
        G[u] = res;
    }
    for (int u=1;u<=n;u++)
    {
        lmt[u] = F[u];
        for (int v:E[u])
        {
            if (v==fa[u]) continue ;
            lmt[u] = min(lmt[u],G[v]);
        }
        // cerr << F[u] << ' ';
    }
    // cerr << endl;
    len = 0;
    for (int u=1;u<=n;u++) dic[++len] = lmt[u];
    sort(dic+1,dic+len+1);
    len = unique(dic+1,dic+len+1) - dic - 1;
    for (int i=1;i<=n;i++) ans[len][i] = 0;
    for (int t=0;t<len;t++)
    {
        int rt = 0;
        int cnt = 0;
        for (int i=1;i<=n;i++)
            if (lmt[i]<=dic[t]) at[i] = 0;
            else at[i] = 1,rt = i,cnt ++;
        dfs4(rt,0);
        for (int i=1;i<=n;i++)
            if (at[i]&&dep[i]>dep[rt]) rt = i;
        cur.clear();
        dfs5(rt,0);
        cur.push_back(ht[rt]);
        int s = 0;
        sort(cur.begin(),cur.end());
        reverse(cur.begin(),cur.end());
        for (int i=0;i<=n;i++)
        {
            if (i<cur.size()) s += cur[i];
            ans[t][i] = 2*(cnt-1) - (s-1);
        }
    }
    while (q--)
    {
        int x,y;cin >> x >> y;y = min(y,n);
        int l = 0,r = len-1,res = len,md;
        while (l<=r)
        {
            md = (l+r)>>1;
            if (ans[md][y]<=x) res = md,r = md-1;
            else l = md+1;
        }
        cout << dic[res] << ' ';
    }
    cout << '\n';
}
int main()
{
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    int c,t;cin >> c >> t;
    while (t--) work();
    return 0;
}