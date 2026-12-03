#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 120, M = 1e9 + 7, K = 1e6 + 10, NN = 3e5;
int C, T, n, p, a[N], b[N], ans, po[N * N];
struct Edge {
    int to, next;
} e[K];
int ppp, h[N];
void add(int u, int v) {
    // cout << u << "->" << v << "\n";
    e[++ ppp] = {v, h[u]};
    h[u] = ppp;
}
int c[N];
int vis[K];
void calc() {
    // for (int i = 1;i <= n;i ++) cout << b[i] << " "; cout << "\n";
    int tot = 0;
    for (int i = 1;i <= n;i ++) tot = tot * (n + 1) + b[i];
    for (int i = 1;i <= n;i ++) {
        for (int k = 1;k <= n;k ++) c[k] = b[k];
        for (int l = i;l >= 1;l --) {
            c[l] = i;
            for (int r = i;r <= n;r ++) {
                c[r] = i; int tot2 = 0;
                for (int k = 1;k <= n;k ++) tot2 = tot2 * (n + 1) + c[k]; //cout << "[Pre] ";
                // for (int k = 1;k <= n;k ++) cout << b[k] << " "; cout << " " << tot << "\n[Pre] ";
                // for (int k = 1;k <= n;k ++) cout << c[k] << " "; cout << " " << tot2 << "\n";
                add(tot, tot2);
            }
            for (int r = i + 1;r <= n;r ++) c[r] = b[r];
        }
    }
}
void dfs(int u) {
    if (u == n + 1) {
        calc(); return ;
    }
    for (int i = 0;i <= n;i ++) b[u] = i, dfs(u + 1);
}
void dfs2(int u) {
    if (vis[u]) return ;
    vis[u] = 1;
    for (int i = h[u];i;i = e[i].next) {
        int v = e[i].to;
        dfs2(v);
    }
}
void calca(int u) {
    int tot = 0; 
    while (u) {
        tot += u % (n + 1);//cout << u % (n + 1) << " ";
        u = u / (n + 1); 
    }// cout << "[Tot] " << tot << " " << po[tot] << "\n"; 
    // cout << "\n";
    ans = (ans + po[tot]) % M;
}
void solve() {
    cin >> n >> p; po[0] = 1; ans = 0; memset(vis, 0, sizeof vis); memset(h, 0, sizeof h); ppp = 0;
    for (int i = 1;i <= n * n;i ++) po[i] = po[i - 1] * p % M;
    for (int i = 1;i <= n;i ++) cin >> a[i];
    dfs(1);
    int tot = 0;
    for (int i = 1;i <= n;i ++) tot = tot * (n + 1) + a[i];
    // for (int i = h[tot];i;i = e[i].next) cout << e[i].to << " "; cout << "\n";
    dfs2(tot);
    for (int i = 0;i <= NN;i ++) {
        if (vis[i]) calca(i)/*, cout << "][]" << i << "\n"*/;
    } cout << ans << "\n";
}
signed main() {
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    cin >> C >> T;
    while (T --) solve();
}