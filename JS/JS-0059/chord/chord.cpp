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
ll c, T;
ll gcd(ll x, ll y) { return (!y) ? x : gcd(y, x % y); }
ll calc(ll a, ll b, ll d) {
    ll ax = ((a - 1) / d + 1) * d, bx = ((b - 1) / d + 1) * d;
    return ax / gcd(ax, bx) * bx;
}
void solve() {
    ll a, b;
    read(a), read(b);
    if (a == b) {
        cout << a << '\n';
        return;
    }
    if (a < b) swap(a, b);
    ll d = a - b;
    if (d == 1) {
        cout << a * b << '\n';
        return;
    }
    ll mx = ceil(sqrt(d));
    if (16 <= c && c <= 18) {
        cout << calc(a, b, d) << '\n';
        return;
    }
    ll res = LLONG_MAX;
    for (ll i = 1; i <= mx; ++i) {
        if (d % i == 0) {
            res = min({res, calc(a, b, d / i), calc(a, b, i)});
        }
    }
    cout << res << '\n';
}
signed main() {
    ios::sync_with_stdio(false), cin.tie(0), cout.tie(0);
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    read(c), read(T);
    while (T--) solve();
    return 0;
}
