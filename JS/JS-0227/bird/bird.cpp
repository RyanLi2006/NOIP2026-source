#include <bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
constexpr int N = 2e5 + 10, mod = 1e9 + 7;
int c, T, n, p, ans, a[N], b[N];
int rdl[N], rdr[N];
bool vis[N];
int qpow(int x, int y) {
    int res = 1;
    while (y) {
        if (y & 1) res = res * x % mod;
        x = x * x % mod, y >>= 1;
    }
    return res;
}
void dfs(int idx) {
    if (idx == n + 1) {
        for (int i = 1; i <= n; i++) b[i] = a[i];
        for (int i = 1; i <= n; i++) {
            for (int j = rdl[i]; j <= rdr[i]; j++) {
                b[j] = i;
            }
        }
        int sum = 0, tmp = 0;
        for (int i = 1; i <= n; i++) {
            sum += b[i];
            tmp = tmp * 10 + b[i];
        }
        if (vis[tmp]) return;
        vis[tmp] = true;
        ans += qpow(p, sum);
        ans %= mod;
        return ;
    }
    for (int l = 1; l <= idx; l++) {
        for (int r = idx; r <= n; r++) {
            rdl[idx] = l, rdr[idx] = r;
            dfs(idx + 1);
        }
    }
    rdl[idx] = 0, rdr[idx] = 0;
    dfs(idx + 1);
}
void solve() {
    memset(vis, 0, sizeof(vis));
    ans = 0;
    cin >> n >> p;
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
    }
    dfs(1);
    cout << ans << endl;
}
signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr); cout.tie(nullptr);
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    cin >> c >> T;
    while (T--) {
        solve();
    }
    return 0;
}