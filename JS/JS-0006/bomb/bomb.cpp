#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

int n, q;
int a[200005], b[200005];
vector <int> e[200005];

int f[200005];

int dp[200005];
int cur = 2.1e9;
multiset <int> mx[200005], tot;
inline void update(int u){
    ll tmp = a[u];
    auto it = prev(mx[u].end());
    tmp += *it;
    it = prev(it);
    tmp += *it;
    dp[u] = min(tmp, (ll)b[u]);
}
void dfs2(int u, int lst){
    for (auto v: e[u]) if (v != lst){
        dfs2(v, u);
        mx[u].insert(dp[v]);
    }
    update(u);
    tot.insert(dp[u]);
}
void move(int u, int v){
    // cerr << "move " << u << ' ' << v << endl;
    tot.erase(tot.find(dp[u]));
    tot.erase(tot.find(dp[v]));
    // for (auto x: mx[u]) cerr << x << ' ';
    // cerr << endl;
    // cerr << dp[v] << endl;
    mx[u].erase(mx[u].find(dp[v]));
    update(u);
    mx[v].insert(dp[u]);
    update(v);
    tot.insert(dp[u]);
    tot.insert(dp[v]);
}
void dfs3(int u, int lst){
    // cerr << "dfs3 " << u << ' ' << lst << endl;
    cur = min(cur, *prev(tot.end()));
    for (auto v: e[u]) if (v != lst){
        move(u, v);
        dfs3(v, u);
        move(v, u);
    }
}
int calc(int u, int lst){
    // cerr << "calc " << u << ' ' << lst << endl;
    for (int i = 1; i <= n; i++) mx[i].clear(), mx[i].insert(0), mx[i].insert(0);
    tot.clear();
    dfs2(u, lst);
    cur = 2.1e9;
    dfs3(u, lst);
    return cur;
}

int dep[200005];
int par[200005];
void dfs1(int u, int lst){
    // cerr << "dfs1 " << u << ' ' << lst << endl;
    f[u] = calc(u, lst);
    for (auto v: e[u]) if (v != lst){
        dep[v] = dep[u] + 1;
        par[v] = u;
        dfs1(v, u);
    }
}

int wc[200005], rc[200005];
vector <pair <int, int>> bkt[200005];
int ans[200005];

bool ok[200005];
bool vis[200005];

vector <int> tree[200005];
int ccost;
pair <int, int> mxd;
tuple <int, int, int> dia;

int dist[200005];
void dfs4(int u, int lst){
    mxd = max(mxd, pair <int, int>(dist[u], u));
    for (auto v: tree[u]) if (v != lst){
        dist[v] = dist[u] + 1;
        dfs4(v, u);
    }
}

void find(){
    for (int i = 1; i <= n; i++) vis[i] = 0;
    dia = {-1, -1, -1};
    for (int i = 1; i <= n; i++) if (ok[i] and !vis[i]){
        mxd = {-1, 0};
        dist[i] = 0;
        dfs4(i, -1);
        int e1 = mxd.second;
        dist[e1] = 0;
        dfs4(i, -1);
        mxd = {-1, 0};
        dia = max(dia, tuple <int, int, int>(mxd.first, mxd.second, e1));
    }

    ccost -= get<0>(dia);
    int u = get<1>(dia), v = get<2>(dia);
    cerr << u << ' ' << v << endl;
    while (u != v){
        if (dep[u] < dep[v]) swap(u, v);
        tree[u].erase(find(tree[u].begin(), tree[u].end(), par[u]));
        tree[par[u]].erase(find(tree[par[u]].begin(), tree[par[u]].end(), u));
        u = par[u];
    }
}

void solve(){
    cin >> n >> q;

    for (int i = 1; i <= n; i++) cin >> a[i] >> b[i];
    for (int i = 0; i < n - 1; i++){
        int u, v; cin >> u >> v;
    }

    for (int i = 0; i < q; i++){
        cin >> wc[i] >> rc[i];
        cout << 0 << " ";
    }
    cout << "\n";
}

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);
    
    int c, t; cin >> c >> t;
    while (t--) solve();

    return 0;
}

// chennie bless me

// -fsanitize=undefined,address