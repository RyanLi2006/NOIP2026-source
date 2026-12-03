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
const int N = 5e5 + 7;
pair<ll, ll> a[N];
ll s[N], val[N], c, T, n, q;
void solveC() {
    read(n), read(q);
    for (ll i = 1; i <= n; ++i) read(a[i].second);
    for (ll i = 1; i <= n; ++i) read(a[i].first);
    for (ll i = 1; i <= n; ++i) {
        s[i] = s[i - 1] + a[i].second;
        val[i] = max(a[i].second - s[i - 1], val[i - 1]);
    }
    while (q--) {
        ll atk, pos, t;
        read(atk), read(pos), read(t);
        ll m = upper_bound(a + 1, a + 1 + n, make_pair(pos + t, LLONG_MAX)) - a - 1;
        ll ed = upper_bound(val + 1, val + 1 + m, atk) - val - 1;
        cout << atk + s[ed] << ' ';
    }
    cout << '\n';
}
void solve() {
    read(n), read(q);
    for (ll i = 1; i <= n; ++i) read(a[i].second);
    for (ll i = 1; i <= n; ++i) read(a[i].first);
    a[0].first = -5e18, a[n + 1].first = 5e18;
    while (q--) {
        ll pos, t, atk, cnt = 0;
        bool dir = 1; // 1: pos 2: neg
        read(atk), read(pos), read(t);
        ll r = upper_bound(a, a + 1 + n, make_pair(pos, LLONG_MAX)) - a, l = r - 1;
        while (t > 0 && cnt < 2) {
            ll nx = dir ? r : l;
            ll dis = abs(a[nx].first - pos);
            if (t < dis) break;
            t -= dis;
            pos = a[nx].first;
            if (atk >= a[nx].second) {
                atk += a[nx].second, cnt = 0;
                if (dir) ++r; else --l;
            } else dir ^= 1, ++cnt;
        }
        cout << atk << ' ';
    }
    cout << '\n';
}
signed main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(false), cin.tie(0), cout.tie(0);
    read(c), read(T);
    if (15 <= c && c <= 17) {
        while (T--) solveC();
        return 0;
    }
    while (T--) solve();
    return 0;
}
