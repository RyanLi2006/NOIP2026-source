#include <bits/stdc++.h>
#define _rep(i, x, y) for(int i = x; i <= y; ++i)
#define _req(i, x, y) for(int i = x; i >= y; --i)
#define fi first
#define se second
#define pb push_back
#define mst(f, i) memset(f, i, sizeof f)
using namespace std;
typedef long long ll;
typedef pair<int, int> PII;
#define debug(...) fprintf(stderr, __VA_ARGS__), fflush(stderr)
namespace fastio{
    template<typename T> inline void read(T &t){
        T x = 0, f = 1;
        char c = getchar();
        while(!isdigit(c)){
            if(c == '-') f = -f;
            c = getchar();
        }
        while(isdigit(c)) x = x * 10 + c - '0', c = getchar();
        t = x * f;
    }
    template<typename T, typename ... Args> inline void read(T &t, Args &...args){
        read(t), read(args...);
    }
    void write(int x){printf("%d", x);}
    void writes(int x){printf("%d ", x);}
    void writeln(int x){printf("%d\n", x);}
    void write(ll x){printf("%lld", x);}
    void writes(ll x){printf("%lld ", x);}
    void writeln(ll x){printf("%lld\n", x);}
}
using namespace fastio;
#define multitest() int T; read(T); _rep(tCase, 1, T)
const int N = 2e5 + 5, M = 2005;
const ll inf = 0x3f3f3f3f3f3f3f3f;
int tid, n, q;
PII e[N];
ll a[N], b[N];
vector<int> G[N];
ll qw[N], qr[N], f[M][M];
namespace Init{
    bool vis[N];
    bool sol;
    struct node{
        ll x, y, z;
        node(ll _x = 0, ll _y = 0, ll _z = 0){x = _x, y = _y, z = _z;}
        node operator+(const ll b)const{
            node t = *this;
            if(b > x) t = node(b, x, y);
            else if(b > y) t = node(x, b, y);
            else if(b > z) t = node(x, y, b);
            return t;
        }
    }g[N], maxh[N];
    ll minx, dp[N], h[N];
    void dfs(int u, int fa){
        h[u] = 0, g[u] = node(), maxh[u] = node();
        for(auto &v : G[u]) if(v != fa && !vis[v]){
            dfs(v, u);
            h[u] = max(h[u], h[v]);
            maxh[u] = maxh[u] + h[v];
            g[u] = g[u] + dp[v];
        }
        dp[u] = min(a[u] + g[u].x + g[u].y, b[u]);
        // if(sol) debug("u:%d dp:%d (%d,%d,%d)\n", u, dp[u], g[u].x, g[u].y, g[u].z);
        h[u] = max(h[u], dp[u]);
    }
    void dfs2(int u, int fa, ll t, ll hf){
        ll cur = max(hf, h[u]);
        cur = max(cur, min(a[u] + g[u].x + t, b[u]));
        // if(sol && cur == 3){
        //     debug("u:%d fa:%d t:%d hf:%d\n", u, fa, t, hf);
        // }
        minx = min(minx, cur);
        for(auto &v : G[u]) if(v != fa && !vis[v]){
            node now;
            if(dp[v] == g[u].x) now = node(g[u].y, g[u].z, 0);
            else if(dp[v] == g[u].y) now = node(g[u].x, g[u].z, 0);
            else if(dp[v] == g[u].z) now = node(g[u].x, g[u].y, 0);
            else now = g[u];
            // if(sol && u == 1 && v == 6){
            //     debug("now(%d,%d,%d)\n", now.x, now.y, now.z);
            // }
            now = now + t;
            ll nt = min(a[u] + now.x + now.y, b[u]);
            ll nh = max(nt, hf);
            if(h[v] == maxh[u].x) nh = max(nh, maxh[u].y);
            else nh = max(nh, maxh[u].x);
            dfs2(v, u, nt, nh);
        }
    }
    ll calc(int u, int fa){
        vis[fa] = 1, minx = inf;
        sol = u == 1 && fa == 5;
        dfs(u, fa), dfs2(u, fa, 0, 0);
        // debug("(%d,%d) %lld\n", u, fa, minx);
        vis[fa] = 0;
        return minx;
    }
}
void dfs(int u, int fa){
    for(auto &v : G[u]) if(v != fa) dfs(v, u);
    f[u][fa] = Init::calc(u, fa);
    if(fa) f[fa][u] = Init::calc(fa, u);
}
bool vis[N], vis2[N];
int x, y, dep[N], pre[N];
void dfs2(int u, int fa, int &x){
    dep[u] = dep[fa] + 1, x = dep[u] > dep[x] ? u : x, pre[u] = fa;
    for(auto &v : G[u]) if(vis[v] && v != fa) dfs2(v, u, x);
}
ll sum, curd, maxd[N];
vector<ll> vt;
void dfs4(int u, int fa){
    maxd[u] = 0;
    for(auto &v : G[u]) if(v != fa && vis[v]) dfs4(v, u), maxd[u] = max(maxd[v] + 1, maxd[u]);
}
void dfs3(int u, int fa, ll &t){
    if(t) sum += t, vt.pb(t - 1), t = 0;
    vector<int> son;
    for(auto &v : G[u]) if(v != fa && vis[v]) son.pb(v);
    sort(son.begin(), son.end(), [](int x, int y){return maxd[x] < maxd[y];});
    for(auto &v : son){
        t++, dfs3(v, u, t), t++;
    }
}
bool check(ll mid, ll id){
    _rep(i, 1, n) vis[i] = 0, vis2[i] = 0;
    bool flag = 0;
    _rep(i, 1, n - 1){
        int u = e[i].fi, v = e[i].se;
        if(f[u][v] > mid && f[v][u] > mid) vis[u] = vis[v] = 1, flag = 1;
    }
    if(!flag) return 1;
    int rt = 0; _rep(i, 1, n) if(vis[i]){rt = i; break;}
    x = y = 0;
    dfs2(rt, 0, x), dfs2(x, 0, y);
    for(int i = y; i; i = pre[i]) vis2[i] = 1;

    sum = curd = 0, vt.clear();
    dfs4(x, 0);
    dfs3(x, 0, curd);
    sort(vt.begin(), vt.end(), greater<ll>());
    ll cw = qw[id], cr = qr[id];
    for(auto &i : vt) if(cr) sum -= i, cr--;
    bool ok = sum <= cw;
    if(ok) return 1;

    sum = curd = 0, vt.clear();
    dfs4(y, 0);
    dfs3(y, 0, curd);
    sort(vt.begin(), vt.end(), greater<ll>());
    cw = qw[id], cr = qr[id];
    for(auto &i : vt) if(cr) sum -= i, cr--;
    ok |= sum <= cw;
    return ok;
}
void clr(){
    _rep(i, 1, n - 1){
        int u = e[i].fi, v = e[i].se;
        f[u][v] = f[v][u] = 0;
    }
    _rep(i, 1, n) G[i].clear(), f[i][0] = f[0][i] = 0;
}
int main(){
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);
    read(tid);
    multitest(){
        read(n, q);
        _rep(i, 1, n) read(a[i], b[i]);
        _rep(i, 1, n - 1){
            int u, v; read(u, v);
            G[u].pb(v), G[v].pb(u);
            e[i] = {u, v};
        }
        _rep(i, 1, q) read(qw[i], qr[i]);
        dfs(1, 0);
        _rep(i, 1, q){
            ll l = 0, r = inf, res = 0;
            while(l <= r){
                ll mid = l + r >> 1ll;
                if(check(mid, i)) res = mid, r = mid - 1;
                else l = mid + 1;
            }
            writes(res);
        }
        puts("");
        clr();
    }
    return 0;
}
/*
0 1
5 4
2 5
2 5
2 5
2 5
2 5

1 2
1 3
1 4
1 5

0 0
4 0
4 1
4 2

2 2 2 0

*/