#include <bits/stdc++.h>
using ll = long long;
const int SZ = 1 << 16, N = 505, mod = 1e9 + 7;
#define fu(i, a, b) for (auto i = a; i <= b; ++i)
#define fd(i, a, b) for (auto i = a; i >= b; --i)
#define fr(i, a, b) for (auto i = a; i < b; ++i)
#define I inline
char buf[SZ], cuf[SZ];
int is = SZ, os;
I char ge() { return !(is ^ SZ) && (fread(buf, 1, SZ, stdin), is = 0), buf[is ++]; }
I bool Flush() { return fwrite(cuf, 1, os, stdout), os = 0; }
I void pu(char c) { !(os ^ SZ) && Flush(); cuf[os ++] = c; }
template <typename T> I void read(T &x) {
    char c = ge(); bool f = false; x = 0;
    while (c < '0' || '9' < c) f = c == '-', c = ge();
    while ('0' <= c && c <= '9') x = x * 10 + (c ^ 48), c = ge();
    f && (x = -x);
}
template <typename T> I void write(T x) {
    if (!x) return pu('0');
    if (x < 0) pu('-'), x = -x;
    char num[25]; int cur = 0;
    while (x) num[cur ++] = x % 10 + '0', x /= 10;
    while (cur --) pu(num[cur]);
}
template <typename T> I void Write(T x, bool f = true) { write(x); pu(f ? '\n' : ' '); }
template <typename T> I T max(T a, T b) { return a > b ? a : b; }
template <typename T> I T min(T a, T b) { return a < b ? a : b; }
template <typename T> I void chmax(T &a, T b) { a = a > b ? a : b; }
template <typename T> I void chmin(T &a, T b) { a = a < b ? a : b; }
I ll ksm(ll a, ll b, int p) {
    ll sum = 1;
    while (b) {
        if (b & 1) sum = sum * a % p;
        a = a * a % p; b >>= 1;
    } return sum;
}

int n, p, a[N], col[N][N];
ll f[N][N][N];
I ll calc(int l, int r, int c) {
    if ((l <= c && c <= r) || col[l][r] == c) return ksm(p, 1ll * (r - l + 1) * c, mod);
    return 0;
}

I void _main() {
    read(n), read(p);
    fu (i, 1, n) fu (j, i, n) fu (c, 0, n) f[i][j][c] = 0;
    fu (i, 1, n) {
        read(a[i]);
        f[i][i][a[i]] = ksm(p, a[i], mod); f[i][i][i] = ksm(p, i, mod);
    }
    fu (i, 1, n) fu (j, i, n) {
        if (i == j || a[j] == col[i][j - 1]) col[i][j] = a[j];
        else col[i][j] = -1;
    }

    // puts("---------------------------");
    fu (len, 2, n) fu (i, 1, n - len + 1) fu (c2, 0, n) {
        int j = i + len - 1;
        fr (k, i, j) fu (c1, 0, n) if (c1 != c2) f[i][j][c2] = (f[i][j][c2] + f[i][k][c1] * calc(k + 1, j, c2) % mod) % mod;
        f[i][j][c2] = (f[i][j][c2] + calc(i, j, c2));

        // printf("[%d, %d], col : %d, f : %lld\n", i, j, c2, f[i][j][c2]);
    }

    ll ans = 0;
    fu (c, 0, n) ans = (ans + f[1][n][c]) % mod;
    Write(ans);
}

int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);

    int cid, T; read(cid), read(T);
    while (T --) _main();
    return Flush();
}