#include <bits/stdc++.h>
using ll = long long;

const int Siz = 1 << 22;
char gbuf[Siz], *gpos = gbuf + Siz, pbuf[Siz], *ppos = pbuf, stk[100];
char gc() {
    if (gpos == gbuf + Siz) { fread(gbuf, 1, Siz, stdin); gpos = gbuf; }
    return *(gpos++);
}

void pc(char c) {
    if (ppos == pbuf + Siz) { fwrite(pbuf, 1, Siz, stdout); ppos = pbuf; }
    *(ppos++) = c;
}

template<typename T>
void read(T &x) {
    x = 0; int r = 1; char c = gc();
    while ((c < '0' || c > '9') && c != '-') c = gc();
    if (c == '-') { r = -1; c = gc(); }
    while ('0' <= c && c <= '9') { x = x * 10 + c - '0'; c = gc(); }
    x *= r;
}

void write(ll x) { 
    if (x == 0) { pc('0'); return; }
    char *tp = stk;
    while (x) { *(tp++) = x % 10 + '0'; x /= 10; }
    while (tp != stk) pc(*(--tp));
}

const int N = 5e5 + 5;
int n, q;
ll a[N], p[N], s[N];

struct ST {
    ll st[20][N];
    void init() {
        for (int k = 1; k < 20; ++k)
            for (int i = 1; i + (1 << k) - 1 <= n; ++i)
                st[k][i] = std::max(st[k - 1][i], st[k - 1][i + (1 << (k - 1))]);
    }
    ll query(int l, int r) {
        int k = std::__lg(r - l + 1);
        return std::max(st[k][l], st[k][r - (1 << k) + 1]);
    }
} st0, st1;

void solve() {
    read(n); read(q);
    for (int i = 1; i <= n; ++i) read(a[i]);
    for (int i = 1; i <= n; ++i) read(p[i]);
    p[0] = -1e18; p[n + 1] = 1e18;

    for (int i = 1; i <= n; ++i) s[i] = s[i - 1] + a[i];
    for (int i = 1; i <= n; ++i) st0.st[0][i] = a[i] - s[i - 1];
    for (int i = 1; i <= n; ++i) st1.st[0][i] = a[i] + s[i];
    st0.init(); st1.init();

    while (q--) {
        ll b, x, t; read(b); read(x); read(t);
        int l, r = std::upper_bound(p + 1, p + n + 1, x) - p; l = r - 1;
        t -= p[r] - x; if (t < 0) { write(b); pc(q == 0 ? '\n' : ' '); continue; }
        bool way = true, g0 = true, g1 = true;

        auto walk = [&](int u, int v, bool ct) -> void {
            if (u == v) return;
            if (u < v) {
                if (t < p[v] - p[u]) {
                    int tmp = std::upper_bound(p + 1, p + n + 1, p[u] + t) - p;
                    if (ct) b += s[tmp - 1] - s[u - 1];
                    t -= p[tmp] - p[u]; return;
                }
                if (ct) b += s[v - 1] - s[u - 1];
                t -= p[v] - p[u];
            } else {
                if (t < p[u] - p[v]) {
                    int tmp = std::lower_bound(p + 1, p + n + 1, p[u] - t) - p - 1;
                    if (ct) b += s[u] - s[tmp];
                    t -= p[u] - p[tmp]; return;
                }
                if (ct) b += s[u] - s[v];
                t -= p[u] - p[v];
            }
        };

        while (t >= 0) {
            if (way) {
                int L = r, R = n, Ans = r - 1;
                while (L <= R) {
                    int Mid = L + (R - L) / 2;
                    if (b - s[r - 1] >= st0.query(r, Mid)) {
                        Ans = Mid; L = Mid + 1;
                    } else R = Mid - 1;
                }
                walk(r, Ans + 1, true); g0 = Ans + 1 != r; r = Ans + 1;
                if (t < 0 || !g0 && !g1) break;
                way = false; walk(r, l, false);
            } else {
                int L = 1, R = l, Ans = l + 1;
                while (L <= R) {
                    int Mid = L + (R - L) / 2;
                    if (b + s[l] >= st1.query(Mid, l)) {
                        Ans = Mid; R = Mid - 1;
                    } else L = Mid + 1;
                }
                walk(l, Ans - 1, true); g1 = Ans - 1 != l; l = Ans - 1;
                if (t < 0 || !g0 && !g1) break;
                way = true; walk(l, r, false);
            }
        }
        write(b); pc(q == 0 ? '\n' : ' ');
    }
}

int main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);

    int T; read(T); read(T);
    while (T--) solve();
    fwrite(pbuf, 1, ppos - pbuf, stdout); return 0;
}
