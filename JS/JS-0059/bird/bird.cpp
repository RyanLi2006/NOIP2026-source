#include <bits/stdc++.h>
using namespace std;
using ll = long long;
void read(ll& val) {
    val = 0;
    int ch = getchar_unlocked();
    bool neg = 0;
    while (ch != EOF && (ch < '0' || ch > '9') && ch != '-') ch = getchar_unlocked();
    if (ch == EOF) return;
    if (ch == '-') neg = 1, ch = getchar_unlocked();
    while ('0' <= ch && ch <= '9') val = val * 10 + (ch ^ 48), ch = getchar_unlocked();
    if (neg) val = -val;
}
const int N = 5007, MOD = 1e9 + 7;
ll a[N], l[N], r[N], s[N], n, p;
set<vector<ll>> ans;
void dfs(ll x) {
    if (x == n + 1) {
        vector<ll> b(n);
        for (ll i = 0; i < n; ++i) b[i] = a[i + 1];
        for (ll i = 1; i <= n; ++i) {
            for (ll j = l[s[i]]; j <= r[s[i]]; ++j) {
                b[j - 1] = s[i];
            }
        }
        ans.insert(b);
        return;
    }
    ll& u = s[x];
    for (l[u] = 1; l[u] <= u; ++l[u]) {
        for (r[u] = u; r[u] <= n; ++r[u]) {
            dfs(x + 1);
        }
    }
    l[u] = 1, r[u] = 0, dfs(x + 1);
}
ll qpow(ll a, ll b, ll p) {
    ll res = 1;
    while (b) {
        if (b & 1) (res *= a) %= p;
        (a *= a) %= p, b >>= 1;
    }
    return res;
}
void solve() {
    ans.clear();
    read(n), read(p);
    for (ll i = 1; i <= n; ++i) read(a[i]), s[i] = i;
    do {
        dfs(1);
    } while (next_permutation(s + 1, s + 1 + n));
    ll res = 0;
    for (auto i : ans) {
        ll sum = 0;
        for (ll j : i) {
            (sum += j) %= MOD;
        }
        res += qpow(p, sum, MOD);
    }
    cout << res << '\n';
}
signed main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    ios::sync_with_stdio(false), cin.tie(0), cout.tie(0);
    ll c, T;
    read(c), read(T);
    while (T--) solve();
    return 0;
}
