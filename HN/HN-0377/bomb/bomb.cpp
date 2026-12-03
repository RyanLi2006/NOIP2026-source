#include<bits/stdc++.h>

using namespace std;
using ll = long long;

const int N = 2e5 + 5, M = (1 << 12), K = 14, INF = 1e9 + 5;
const ll INT = 1e16;

int c, t, n, q, dp[M][K][K], len;
bool vis[M];
ll x[N], ans;
vector<int> g[N];

struct node{
    int a, b;
}d[N];

struct point{
    int mask, r, u;
};

deque<point> qp;

void bfs(){
    while(qp.size()){
        point point_x = qp.front();
        qp.pop_front();
        int mask = point_x.mask, r = point_x.r, u = point_x.u;
        for(int vt : g[u + 1]){
            int v = vt - 1, maskn = mask | (1 << v);
            if(dp[maskn][r][v] <= dp[mask][r][u] + 1) continue;
            dp[maskn][r][v] = dp[mask][r][u] + 1;
            qp.push_back((point){maskn, r, v});
        }
        for(int v = 0; v < n; v++){
            if(!((mask >> v) & 1)) continue;
            int rn = r + 1;
            if(dp[mask][rn][v] <= dp[mask][r][u]) continue;
            dp[mask][rn][v] = dp[mask][r][u], qp.push_front((point){mask, rn, v});
        }
    }
}

void dfs(int mask){
    if(mask == (1 << n) - 1){
        ll sum = 0;
        for(int u = 0; u < n; u++) sum = max(sum, x[u]);
        ans = min(ans, sum);
        return ;
    }
    for(int u = 0; u < n; u++){
        if((mask >> u) & 1) continue;
        vector<ll> p;
        ll ma1 = 0, ma2 = 0;
        int cnt = 0;
        for(int vt : g[u + 1]){
            int v = vt - 1;
            if(!((mask >> v) & 1)) continue;
            cnt++;
            if(x[v] >= ma1) ma2 = ma1, ma1 = x[v];
            else if(x[v] > ma2) ma2 = x[v];
        }
        if((int)g[u + 1].size() - cnt > 1){
            continue;
        }
        x[u] = min(d[u + 1].a + ma1 + ma2, 0ll + d[u + 1].b), dfs(mask ^ (1 << u));
    }
}

void solve(){
    for(int i = 1; i <= n; i++) g[i].clear();
    cin >> n >> q;
    for(int i = 1; i <= n; i++) cin >> d[i].a >> d[i].b;
    for(int i = 1, u, v; i < n; i++) cin >> u >> v, g[u].push_back(v), g[v].push_back(u);
    if(n <= 12){
        for(int mask = 0; mask < (1 << n); mask++) for(int r = 0; r <= n; r++) for(int u = 0; u < n; u++) dp[mask][r][u] = INF;
        for(int u = 0; u < n; u++) dp[(1 << u)][0][u] = 0, qp.push_back((point){(1 << u), 0, u});
        bfs();
        for(int i = 1, w, r; i <= q; i++){
            cin >> w >> r, r = min(r, n);
            ans = INT;
            for(int mask = 0; mask < (1 << n); mask++) vis[mask] = 0;
            for(int mask = 1; mask < (1 << n); mask++) for(int u = 0; u < n && !vis[mask]; u++) if(dp[mask][r][u] <= w) vis[mask] = 1;
            for(int mask = 1; mask < (1 << n); mask++){
                if(!vis[mask]) continue;
                for(int j = 0; j < n; j++) if((mask >> j) & 1) x[j] = 0;
                dfs(mask);
            }
            cout << ans << ' ';
        }
        cout << '\n';
    }
}

int main(){
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);
    cin >> c >> t;
    while(t--) solve();
    return 0;
}