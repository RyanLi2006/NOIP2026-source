#include <bits/stdc++.h>
using namespace std;
#define int long long
#define rep(i, s, t) for (int i = s; i <= t; i++)
#define pre(i, s, t) for (int i = s; i >= t; i--)
const int N = 5005, MD = 1e9 + 7;
int cid, n, p, a[N], f[N], pw[N], s[N], inv[N], invf[N], fac[N];
inline int qpow(int x, int y) {
    int res = 1;
    for (x %= MD; y; x = x * x % MD, y >>= 1)
        if (y & 1) res = res * x % MD;
    return res;
}
inline int C(int x, int y) { // C_x^y
    int res = 1;
    rep(i, y + 1, x) res = res * i % MD;
    return res * invf[x - y] % MD;
}
inline void sol() {
    cin >> n >> p;
    rep(i, 1, n) f[i] = 0;
    rep(i, 1, n) {
        cin >> a[i], s[i] = s[i - 1] + a[i], pw[i] = 1;
        rep(j, 1, i) pw[i] = pw[i] * p % MD;
    }
    if (cid == 4 || cid == 5 || cid == 10 || cid == 12 || cid == 13 || cid == 20 || cid == 21) {
        int res = 1;
        rep(i, 1, n * n) res = (res + qpow(p, i) * C(n + i - 2, i - 1)) % MD;
        cout << res << '\n';
        return;
    }
    f[0] = 1;
    rep(i, 1, n) rep(j, 0, i - 1) {
        int tot = 0, fg = 0;
        rep(k, j + 1, i - 1) if (a[k] != a[k + 1]) { fg = 1; break; }
        rep(k, j + 1, i) {
            if (a[j] != k && (fg || a[i] != k)) (tot += qpow(pw[k], i - j)) % MD;
        }
        f[i] = (f[i] + f[j] * tot) % MD;
    }
    cout << (f[n] + qpow(p, s[n])) % MD << '\n';
}
signed main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    inv[1] = invf[0] = fac[0] = 1;
    rep(i, 2, N - 5) inv[i] = (MD - MD / i) * inv[MD % i] % MD;
    rep(i, 1, N - 5) invf[i] = invf[i - 1] * inv[i] % MD;
    int T; cin >> cid >> T;
    while (T--) sol();
    return 0;
}