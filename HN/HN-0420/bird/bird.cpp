#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5005, mod = 1e9 + 7;
int n, p, a[N], t[N], ans, tot =0;
int ksm (int x, int y) {
    int res = 1;
    while(y) {
        if (y & 1) res = res * x % mod;
        x = x * x % mod; y >>= 1;
    }
    return res;
}
struct node {
int l, r, w;} g[N];
void dfs (int x) {
    if (x > n) { tot = 0;
        bool flag = 1;
        int sum = 0;
        for (int i = 1; i <= n; i++) {
                sum += t[i];
            if (t[i] != a[i]) {
                int l = i, r = t[i];
                if (l > r) swap(l, r);
                g[++tot] = {l, r, t[i]};
                for (int j = l; j <= r; j++) {
                    if (t[j] == 0) {
                        flag = 0; break;
                    }
                }
            }
        }
        for (int i = 1; i <= tot; i++) {
            for (int j = i + 1; j <= tot; j++) {
                int cnt = (g[i].l == g[j].l) + (g[i].r == g[j].r);
                if (g[i].l < g[j].l && g[j].l <= g[i].r && g[i].r < g[j].r) {
                    if (g[i].w != g[j].w) {
                        flag = 0; break;
                    }
                }
                if (cnt == 2 && g[j].l <= g[i].r) {
                    if (g[i].w != g[j].w) {
                        flag = 0; break;
                    }
                }
                if (g[j].l < g[i].l && g[i].l <= g[j].r && g[j].r < g[i].r) {
                    if (g[i].w != g[j].w) {
                        flag = 0; break;
                    }
                }
            }
        }
        if (flag) {
            // for (int i = 1; i <= n; i++) cout << t[i] << " ";
        // cout <<"\n";
                ans = (ans + ksm(p, sum)) % mod;
        }
        return;
    }
    if (a[x] == 0) {
        t[x] = 0; dfs(x + 1);
    }
    for (int i = 1; i <= n; i++) {
        t[x] =  i; dfs(x + 1);
    }
}
void solve() {
    cin >> n >> p; ans = 0;
    for (int i = 1; i <= n; i++) cin >> a[i];
    dfs(1); cout << ans << "\n";
}
signed main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    int c, t; cin >> c >> t; while(t--) solve();
    return 0;
}
