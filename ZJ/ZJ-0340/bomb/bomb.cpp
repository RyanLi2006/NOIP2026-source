#include <bits/stdc++.h>
using namespace std;
constexpr int N = 15, P = 1e9+7;
#define ll long long
int c, T, n, q, a[N], b[N], x[N], y[N][2]; bool vis[N];
vector<int> g[N];
bool chk(int u){
    int cnt = 0;
    for (int v : g[u]) if (!vis[v]) cnt++;
    return cnt <= 1;
}
int bomb(int i){
    x[i] = max(a[i]+y[i][0]+y[i][1], b[i]);
    for (int j : g[i]) if (!vis[j]){
        if (x[i] > y[j][0]) y[j][1] = y[j][0], y[j][0] = x[i];
        else if (x[i] > y[j][1]) y[j][1] = x[i];
    }
    return x[i];
}
inline int calc(int S){
    for (int i = 1; i <= n; i++) x[i] = y[i][0] = y[i][1] = 0, vis[i] = (S&(1<<i-1));
    int ans = 0;
    for (int i = 1; i <= n; i++) if (!vis[i] && chk(i)) ans = max(ans, bomb(i));
    return ans;
}
inline bool chk2(int S, int w, int r, int u, int h){
    if (!S) return 1;
    bool flg = 0;
    if (!u){
        for (int i = 1; i <= n; i++) flg |= chk2(S, w, r, i, h|(1<<i-1));
    } else {
        // w
        if (w) {
            for (int i : g[u]) 
                if (S&(1<<i-1)) flg |= chk2(S^(1<<i-1), w-1, r, i, h|(1<<i-1));
                else flg |= chk2(S, w-1, r, i, h|(1<<i-1));
        }
        // r
        if (r){
            for (int i = 1; i <= n; i++) if (h&(1<<i-1)){
                if (S&(1<<i-1)) flg |= chk2(S^(1<<i-1), w, r-1, i, h|(1<<i-1));
                else flg |= chk2(S, w, r-1, i, h|(1<<i-1));
            }
        }
    }
    return flg;
}
inline int slv(int w, int r){
    int ans = 1e9;
    for (int S = 0; S < (1<<n); S++) if (chk2(S, w, r, 0,0)) ans = min(ans, calc(S));
    return ans;
}
signed main(){
    freopen("bomb.in", "r", stdin); freopen("bomb.out", "w", stdout);
    ios::sync_with_stdio(0); cin.tie(0);
    cin >> c >> T; while (T--){
        cin >> n >> q;
        for (int i = 1; i <= n; i++) cin >> a[i] >> b[i];
        for (int i = 1, u, v; i < n; i++) cin >> u >> v, g[u].push_back(v), g[v].push_back(u);
        while (q--){ int w, r; cin >> w >> r; cout << slv(w, r) << " "; }
        for (int i = 1; i <= n; i++) g[i].clear();
    }
    return 0;
}
// g++ -std=c++14 bomb.cpp -o bomb -O2