#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 15, mod = 1e9 + 7;
int ic, T, n, ans, p;
unordered_map<ll, bool> mp;
int a[N];
inline void Add(int &x, int y) {
    x += y;
    if (x >= mod) x -= mod;
}
ll val() {
    ll v = 0;
    for (int i = 1; i <= n; ++i) v = v * (n + 1) + a[i];
    return v;
}
int qow(int a, int b) {
    int ans = 1;
    while (b) {
        if (b & 1) ans = 1ll * ans * a % mod;
        b >>= 1, a = 1ll * a * a % mod;
    }
    return ans;
}
void dfs() {
    if (mp.count(val())) return;
    mp[val()] = 1;
    int s = 0;
    for (int i = 1; i <= n; ++i) s += a[i];
    Add(ans, qow(p, s));
    int b[N];
    for (int i = 1; i <= n; ++i) b[i] = a[i];
    for (int x = 1; x <= n; ++x) {
        for (int l = 1; l <= x; ++l) for (int r = x; r <= n; ++r) {
            for (int i = l; i <= r; ++i) a[i] = x;
            dfs();
            for (int i = l; i <= r; ++i) a[i] = b[i];
        }
    }
}
void solve() {
    scanf("%d%d", &n, &p), mp.clear(), ans = 0;
    for (int i = 1; i <= n; ++i) scanf("%d", a + i);
    dfs();
    printf("%d\n", ans);
    return;
}
int main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    scanf("%d%d", &ic, &T);
    while (T--) solve();
    return 0;
}