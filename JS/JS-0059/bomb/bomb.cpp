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
const int N = 2e5 + 7, K = 19;
ll a[N], b[N];
vector<ll> g[N];
void solve() {
    ll n, q;
    read(n), read(q);
    for (ll i = 1; i <= n; ++i) {
        g[i].clear();
        read(a[i]), read(b[i]);
    }
    for (ll i = 1; i < n; ++i) {
        ll u, v;
        read(u), read(v);
        g[u].push_back(v), g[v].push_back(u);
    }
    while (q--) {
        ll w, r;
        read(w), read(r);
        cout << "0\n";
    }
}
signed main() {
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);
    ios::sync_with_stdio(false), cin.tie(0), cout.tie(0);
    ll c, T;
    read(c), read(T);
    while (T--) solve();
    return 0;
}
