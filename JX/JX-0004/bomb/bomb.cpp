#include <bits/stdc++.h>
#define fi first
#define se second
#define lc (p << 1)
#define rc ((p << 1) | 1)
using namespace std;
typedef long long ll;
using pi = pair<int, int>;
const int N = 15, ST = (1 << 15);
const ll inf = 0x3f3f3f3f3f3f3f3f;
ll n, q;
ll a[N], b[N];
vector<int> g[N];

struct Node {
    int st, pos, w, r;
    bool operator < (const Node &t) const {
        return tie(st, pos, w, r) < tie(t.st, t.pos, t.w, t.r);
    }
};

map<Node, bool> vis;
bitset<ST> STvis;

void dfs(int st, int pos, int w, int r) {
    if(vis[{st, pos, w, r}]) return;
    vis[{st, pos, w, r}] = 1;
    STvis[st] = 1;
    //if(st == 31) cerr << "(" << st << ", " << pos << ", " << w << ", " << r << ")" << endl;
    
    if(w > 0) {
        for(auto v : g[pos]) {
            dfs(st | (1 << v), v, w - 1, r);
        }
    }
    if(r > 0) {
        for(int i = 0; i < n; i++) {
            if((st >> i) & 1) {
                dfs(st | (1 << i), i, w, r - 1);
            }
        }
    }
}

int ltkidx = 0, ltk[N];
vector<int> NG[N];

ll ans;

bitset<N> dvis;

ll dp[N], mnval[N], mxdp[N];

void dfs2(int u, int pa, int ltkid) {
    dvis[u] = 1;
    ltk[u] = ltkid;
    ll bst = 0, scd = 0;
    mxdp[u] = -inf;
    for(auto v : NG[u]) {
        if(v == pa) continue;
        dfs2(v, u, ltkid);
        if(dp[v] >= bst) {
            scd = bst;
            bst = dp[v];
        }
        else if(dp[v] >= scd) {
            scd = dp[v];
        }
        mxdp[u] = max(mxdp[u], mxdp[v]);
    }
    dp[u] = min(b[u], a[u] + bst + scd);
    mxdp[u] = max(dp[u], mxdp[u]);
    //cerr << "   DP_" << u << " = " << dp[u] << ", mxdp = " << mxdp[u] << endl;
}

void getans(int st) {
    //cerr << "ST = " << st << endl;
    dvis.reset();
    for(int i = 0; i < n; i++) NG[i].clear();
    ltkidx = 0;

    for(int u = 0; u < n; u++) {
        if((st >> u) & 1) continue;
        for(auto v : g[u]) {
            if((st >> v) & 1) continue;
            NG[u].push_back(v);
            //cerr << "   " << u << ", " << v << endl;
        }
    }
    for(int i = 0; i < n; i++) mnval[i] = inf;
    for(int u = 0; u < n; u++) {
        if((st >> u) & 1) continue;
        if(!dvis[u]) {
            ++ltkidx;
            ltk[u] = ltkidx;
        }
        //cerr << "dfs " << u << endl;
        dfs2(u, -1, ltk[u]);
        mnval[ltk[u]] = min(mnval[ltk[u]], mxdp[u]);
    }
    ll res = 0;
    for(int i = 1; i <= ltkidx; i++) res = max(res, mnval[i]);
    ans = min(ans, res);
    // cerr << "   res = " << res << endl;
    // for(int i = 0; i < n; i++) {
    //     cerr << "   ltk_" << i << " = " << ltk[i] << endl;
    // }
}

void work() {
    ans = inf;
    ll w, r; cin >> w >> r;
    w = min(w, 2 * (n - 1));
    r = min(r, n);
    STvis.reset();
    vis.clear();
    for(int i = 0; i < n; i++) dfs((1 << i), i, w, r);
    for(int st = 0; st < (1 << n); st++) {
        if(!STvis[st]) continue;
        //cerr << "ST = " << st << endl;
        getans(st);
    }
    cout << ans << " ";
}

void solve() {
    memset(a, 0, sizeof(a));
    memset(b, 0, sizeof(b));
    cin >> n >> q;
    for(int i = 0; i < n; i++) {
        cin >> a[i] >> b[i];
        g[i].clear();
    }
    for(int i = 1; i < n; i++) {
        int u, v; cin >> u >> v;
        u--; v--;
        g[u].push_back(v);
        g[v].push_back(u);
    }
    while(q--) work();
    cout << "\n";
}

int main() {
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int cid, T; cin >> cid >> T;
    while(T--) solve();
    return 0;
}