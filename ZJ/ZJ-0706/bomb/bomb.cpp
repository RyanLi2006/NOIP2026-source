#include <bits/stdc++.h>
using namespace std;

#define ll long long
const int N = 15;
const ll INF = 1e18;

int n, q;
ll a[N], b[N];
vector <int> g[N];

map <tuple <int, set <int>, int, int>, ll> mp;
ll get(set <int> vis){
    vector <int> qwq(n);
    for (auto i : vis) qwq[i] = 1;
    vector <int> unv;
    for (int i = 0; i < n; i ++ ) if (!qwq[i]) unv.push_back(i);

    ll res = INF;
    do{
        ll pwp = 0;
        vector <ll> dmg(n, -1);
        for (int i = 0; i < n; i ++ ) if (qwq[i]) dmg[i] = 0;
        for (auto i : unv){
            int k = 0; ll mx = 0, sec = 0;
            for (auto v : g[i]){
                if (dmg[v] == -1) continue;
                k ++ ;
                if (dmg[v] > mx) sec = mx, mx = dmg[v];
                else sec = max(sec, dmg[v]);
            }
            if (g[i].size() - k > 1){
                pwp = INF; break;
            }
            if (k == 0) dmg[i] = min(a[i], b[i]);
            else if (k == 1) dmg[i] = min(a[i] + mx, b[i]);
            else dmg[i] = min(a[i] + mx + sec, b[i]);
            pwp = max(pwp, dmg[i]);
        }
        res = min(res, pwp);
    } while (next_permutation(unv.begin(), unv.end()));

    return res;
}
ll dfs(int u, set <int> vis, int w, int r){
    if (mp[{u, vis, w, r}]) return mp[{u, vis, w, r}];
    auto& x = mp[{u, vis, w, r}]; x = INF;
    if (!w && !r) x = min(x, get(vis));
    if (r){
        for (auto i : vis) if (i != u) x = min(x, dfs(i, vis, w, r - 1));
    }
    if (w){
        for (auto v : g[u]){
            if (vis.count(v)) x = min(x, dfs(v, vis, w - 1, r));
            else{
                set <int> nxt = vis;
                nxt.insert(v);
                x = min(x, dfs(v, nxt, w - 1, r));
            }
        }
    }
    return x;
}

void solve(){
    cin >> n >> q;
    for (int i = 0; i < n; i ++ ) cin >> a[i] >> b[i];
    for (int i = 1; i < n; i ++ ){
        int u, v; cin >> u >> v;
        u --, v -- ;
        g[u].push_back(v);
        g[v].push_back(u);
    }
    while (q -- ){
        int w, r; cin >> w >> r;
        
        ll ans = INF;
        for (int i = 0; i < n; i ++ ) ans = min(ans, dfs(i, {i}, w, r));// cout << dfs(i, {i}, w, r) << " ";
        cout << ans << " ";
        // cout << "\n";
    }
    cout << "\n";
    for (int i = 0; i < n; i ++ ) g[i].clear();
}

int main(){
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);

    int __c, T; cin >> __c >> T;
    while (T -- ) solve();
}