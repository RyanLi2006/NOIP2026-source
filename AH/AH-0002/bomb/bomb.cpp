#include <bits/stdc++.h>
#define ll long long
using namespace std;
inline ll Read() {
    ll x = 0; int sig = 1; char c = getchar();
    while(!isdigit(c)) { if(c == '-') sig = -1; c = getchar(); }
    while(isdigit(c)) x = (x << 3) + (x << 1) + (c ^ '0'), c = getchar();
    return x * sig;
}
void Write(ll x) {
    if(x < 0) putchar('-'), x = -x;
    if(x > 9) Write(x / 10);
    putchar((x % 10) ^ 48);
}
const int N = 2005;
const ll inf = 1e18;
int n, q, par[N];
ll a[N], b[N], c[N], f[N], g[N];
vector<int> e[N];
vector<pair<int, int> > query[N];
bool ban[N];
void Upd(pair<ll, ll> &p, ll x) {
    if(x >= p.first) p.second = p.first, p.first = x;
    else if(x >= p.second) p.second = x;
}
void _Upd(pair<pair<ll, int>, pair<ll, int> > &p, pair<ll, int> x) {
    if(x.first >= p.first.first) p.second = p.first, p.first = x;
    else if(x.first >= p.second.first) p.second = x;
}
ll res;
inline ll Get(int u, int ban) {
    pair<ll, ll> p(0ll, 0ll);
    for(auto v : e[u]) if(v != ban) Upd(p, c[v]);
    return min(p.first + p.second + a[u], b[u]);
}
multiset<ll> S;
void Dfs2(int u, int fa) {
    for(auto v : e[u]) if(v != fa) Dfs2(v, u);
    c[u] = Get(u, fa), S.emplace(c[u]);
}
void Dfs3(int u, int fa) {
    res = min(res, *S.rbegin());
    pair<pair<ll, int>, pair<ll, int> > p(make_pair(0ll, 0), make_pair(0ll, 0));
    for(auto v : e[u]) if(v != fa) _Upd(p, make_pair(c[v], v));
    for(auto v : e[u]) if(v != fa) {
        if(v != p.first.second && v != p.second.second) {
            ll g = c[v]; c[v] = Get(v, 0);
            S.erase(S.find(g)), S.emplace(c[v]);
            Dfs3(v, u);
            S.erase(S.find(c[v])), S.emplace(g);
            c[v] = g;
        }
        else {
            ll g = c[v], h = c[u];
            c[u] = Get(u, v), c[v] = Get(v, 0);
            S.erase(S.find(g)), S.emplace(c[v]);
            S.erase(S.find(h)), S.emplace(c[u]);
            Dfs3(v, u);
            S.erase(S.find(c[v])), S.emplace(g);
            S.erase(S.find(c[u])), S.emplace(h);
            c[v] = g, c[u] = h;
        }
    }
}
ll Calc(int u, int fa) { res = inf, S.clear(), Dfs2(u, fa), Dfs3(u, fa); return res; }
void Dfs(int u, int fa) {
    par[u] = fa;
    if(fa) g[u] = Calc(fa, u), f[u] = Calc(u, fa);
    for(auto v : e[u]) if(v != fa) Dfs(v, u);
}
int k;
ll val[N << 1], ans[N];
void Dfs4(int u, int fa, int d, int &x, int &w) {
    if(d > w) x = u, w = d;
    for(auto v : e[u]) if(v != fa && !ban[v]) Dfs4(v, u, d + 1, x, w);
}
int len[N], lson[N], _par[N];
void Dfs5(int u, int fa) {
    lson[u] = len[u] = 0, _par[u] = fa;
    for(auto v : e[u]) if(v != fa && !ban[v]) {
        Dfs5(v, u);
        if(len[v] >= len[lson[u]]) lson[u] = v;
    }
    len[u] = len[lson[u]] + 1;
}
void _Solve(int u, ll val) {
    int x = u, w = 0, i, cur = -2; len[0] = -1;
    vector<int> vec; Dfs4(u, 0, 0, x, w), Dfs5(x, 0);
    for(i = 1; i <= n; i++) if(!ban[i]) {
        cur += 2;
        if(!_par[i] || lson[_par[i]] != i) vec.emplace_back(len[i] + (_par[i] ? 1 : 0));
    } 
    sort(vec.begin(), vec.end());
    // for(i = 1; i <= n; i++) cerr << ban[i];
    // cerr << " : ";
    // for(auto v : vec) cerr << v << ' ';
    // cerr << "| ";
    for(i = 1; i <= n; i++) {
        if(!vec.empty()) cur -= vec.back(), vec.pop_back();
        // cerr << cur << ' ';
        while(!query[i].empty()) {
            if(query[i].back().first >= cur) ans[query[i].back().second] = val, query[i].pop_back();
            else break;
        }
    }
    // cerr << endl;
}
void Solve() {
    int i, j; n = Read(), q = Read();
    for(i = 1; i <= n; i++) a[i] = Read(), b[i] = Read(), e[i].clear(), query[i].clear();
    for(i = 1; i < n; i++) {
        int u = Read(), v = Read();
        e[u].emplace_back(v), e[v].emplace_back(u);
    }
    for(i = 1; i <= q; i++) {
        int w = Read(), r = Read();
        query[min(n, r + 1)].emplace_back(w, i);
    }
    for(i = 1; i <= n; i++) sort(query[i].begin(), query[i].end());
    Dfs(1, 0), k = 0;
    // for(i = 2; i <= n; i++) cerr << f[i] << ' ' << g[i] << endl;
    for(i = 2; i <= n; i++) val[++k] = f[i], val[++k] = g[i];
    sort(val + 1, val + k + 1), k = unique(val + 1, val + k + 1) - val - 1;
    for(i = 0; i <= k; i++) {
        for(j = 2; j <= n; j++) {
            if(f[j] <= val[i]) ban[j] = true;
            if(g[j] <= val[i]) ban[par[j]] = true;
        }
        for(j = 1; j <= n; j++) if(!ban[j]) { _Solve(j, val[i]); break; }
        if(j > n) {
            for(j = 1; j <= n; j++) while(!query[j].empty()) ans[query[j].back().second] = val[i], query[j].pop_back();
            break;
        }
        for(j = 1; j <= n; j++) ban[j] = false;
    }
    for(j = 1; j <= n; j++) ban[j] = false;
    for(i = 1; i <= q; i++) Write(ans[i]), putchar(i == q ? '\n' : ' ');
}
int main() {
    freopen("bomb.in", "r", stdin), freopen("bomb.out", "w", stdout);
    int c = Read(), T = Read();
    while(T--) Solve();
}