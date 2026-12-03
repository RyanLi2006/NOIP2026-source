#include <bits/stdc++.h>
using ll = long long;
const ll INF = 0x3f3f3f3f3f3f3f3f;
const int SZ = 1 << 16;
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

I ll solve(ll minv, ll p1, ll p2) {
    ll minp = (minv + p2 - 1) / p2, maxp = minp + p1;
    return minp * p2 * maxp;
}
I void _main() {
    ll a, b; read(a), read(b);
    if (a == b) return Write(a);
    if (a > b) std::swap(a, b);

    ll delta = b - a, ans = INF;
    for (ll p = 1; p * p <= delta; ++p) if (delta % p == 0) {
        chmin(ans, solve(a, p, delta / p));
        chmin(ans, solve(a, delta / p, p));
    } Write(ans);
}

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);

    int cid, T; read(cid), read(T);
    while (T --) _main();
    return Flush();
}