#include <bits/stdc++.h>
using ll = long long;
const int SZ = 1 << 16, N = 5e5 + 10;
const ll INF = 0x3f3f3f3f3f3f3f3f;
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

int cid, n, Q, test;
ll x[N], a[N], bck[N], frn[N], sb[N], sf[N], maxs[N];

I void Solve_Right(ll &pos, ll &bv, ll &rest, int &it) {
    while (it <= n) {
        rest -= (x[it] - pos); pos = x[it];
        if (rest < 0) return ;

        if (bv >= bck[it]) {
            int ed = std::upper_bound(x + 1, x + n + 1, pos + rest) - x - 1;
            bv += sb[it] - sb[ed + 1]; rest = -1; return ;
        }
        if (bv < a[it]) return ;

        bv += a[it]; ++ it;
    }
}
I void Solve_Left(ll &pos, ll &bv, ll &rest, int &it) {
    while (it) {
        rest -= (pos - x[it]); pos = x[it];
        if (rest < 0) return ;

        if (bv >= frn[it]) {
            int st = std::lower_bound(x + 1, x + n + 1, pos - rest) - x;
            bv += sf[it] - sf[st - 1]; rest = -1; return ;
        }
        if (bv < a[it]) return ;

        bv += a[it]; -- it;
    }
}

I void TaskBF() {
    while (Q --) {
        ll b, p, t; read(b), read(p), read(t);
        int it1, it2;
        it2 = std::lower_bound(x + 1, x + n + 1, p) - x;
        it1 = std::upper_bound(x + 1, x + n + 1, p) - x - 1;

        while (t >= 0) {
            if (b < a[it1] && b < a[it2]) break ;

            if (it2 > n) break ;
            Solve_Right(p, b, t, it2);
            if (t < 0 || it1 < 1) break ;
            Solve_Left(p, b, t, it1);
        } Write(b, !Q);
    }
}
I void TaskC() {
    maxs[0] = 0;
    fu (i, 1, n) maxs[i] = max(maxs[i - 1], a[i] - sf[i - 1]);
    while (Q --) {
        ll b, p, t; read(b), read(p), read(t);
        int pos = std::upper_bound(maxs + 1, maxs + n + 1, b) - maxs - 1;
        chmin(pos, (int)(std::upper_bound(x + 1, x + n + 1, p + t) - x - 1));
        Write(b + sf[pos], !Q);
    }
}

I void _main() {
    read(n), read(Q); ++ test;
    fu (i, 1, n) read(a[i]); frn[0] = bck[n + 1] = sf[0] = sb[n + 1] = a[0] = a[n + 1] = x[0] = x[n + 1] = 0;
    fu (i, 1, n) frn[i] = max(frn[i - 1], a[i]), sf[i] = sf[i - 1] + a[i];
    fd (i, n, 1) bck[i] = max(bck[i + 1], a[i]), sb[i] = sb[i + 1] + a[i];
    fu (i, 1, n) read(x[i]);

    if (cid <= 12) TaskBF();
    else TaskC();
}

int main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);

    int T; read(cid), read(T);
    while (T --) _main();
    return Flush();
}