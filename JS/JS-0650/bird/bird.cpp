#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 5005;
const ll mod = 1e9 + 7;
int n, a[N], c[N], v[N]; ll p, ans;
ll qpow(ll y) {
    if (y == 0) return 1;
    if (y == 1) return p;
    ll r = qpow(y / 2); r = r * r % mod;
    if (y & 1) return r * p % mod;
    else return r;
}
void dfs(int u, ll s) {
    if (u > n) {
        bool f = 1;
        for (int i = 1; i <= n && f; ++i) {
            if (v[i]) {
                if (c[i] < i) for (int j = c[i]; j <= i; ++j) if (c[j] >= i) f = 0;
                if (i < c[i]) for (int j = i; j <= c[i]; ++j) if (c[j] <= i) f = 0;
            }
        }
        if (f) ans = (ans + qpow(s)) % mod;
        return f;
    }
    if (a[u] == 0) dfs(u + 1, s);
    for (int i = 1; i <= n; ++i) {
        c[u] = i;
        dfs(u + 1, s + i);
        c[u] = 0;
    }
}
void solve(int c) {
    ans = 0;
    cin >> n >> p;
    for (int i = 1; i <= n; ++i) cin >> a[i];
    dfs(1, 0);
    cout << ans << '\n';
}
int main() {
    //freopen("bird.in", "r", stdin);
    //freopen("bird.out", "w", stdout);
    int c, t; cin >> c >> t;
    while (t--) solve(c);
    return 0;
}
