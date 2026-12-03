#include <bits/stdc++.h>
#define il inline
#define ll long long

using namespace std;

const int N = 5e5;
const int BUFSIZE = 1 << 20;
char ibuf[BUFSIZE], *p1 = ibuf, *p2 = ibuf;
char obuf[BUFSIZE], *p3 = obuf;

#define gc() (p1 == p2 && (p2 = (p1 = ibuf) + fread(ibuf, 1, BUFSIZE, stdin), p1 == p2) ? EOF : *p1++)
#define pc(x) (p3 - obuf < BUFSIZE ? *p3++ = (x) : (fwrite(obuf, 1, BUFSIZE, stdout), p3 = obuf, *p3++ = (x)))

il void flush() {
    if (p3 != obuf)
        fwrite(obuf, 1, p3 - obuf, stdout);
}

il ll read() {
    ll x = 0, w = 1;
    char c = gc();
    while (c < '0' || c > '9') {
        if (c == '-')
            w = -1;
        c = gc();
    }
    while (c >= '0' && c <= '9') {
        x = (x << 3) + (x << 1) + (c ^ 48);
        c = gc();
    }
    return x * w;
}

il void wrt(ll x) {
    if (x < 0) {
        pc('-');
        x = -x;
    }
    char stk[20], tp = 0;
    do {
        stk[tp++] = x % 10 + 48;
        x /= 10;
    } while (x);
    while (tp--)
        pc(stk[tp]);
}

il int read(char *s) {
    char c = gc();
    while (c != EOF && (c == ' ' || c == '\n' || c == '\r'))
        c = gc();
    if (c == EOF)
        return 0;
    int p = 0;
    while (c != EOF && c != ' ' && c != '\n' && c != '\r') {
        s[p++] = c;
        c = gc();
    }
    s[p] = 0;
    return p;
}

il void wrt(const char *s) {
    for (int i = 0; s[i]; i++)
        pc(s[i]);
}

il void wrtl(const char *s) {
    for (int i = 0; s[i]; i++)
        pc(s[i]);
    pc('\n');
}

int n, q;
ll a[N + 5];
ll x[N + 5];
ll s[N + 5];
vector<int> L[N + 5], R[N + 5];
struct node {
    ll k;
    int id;
};
il bool operator <(const node &x, const node &y) {
    return x.k != y.k ? x.k > y.k : x.id < y.id;
}
set<node> S;

il void slv() {
    n = read(), q = read();
    a[0] = a[n + 1] = 0x3f3f3f3f3f3f3f3f;
    for (int i = 1; i <= n; i++) {
        a[i] = read();
        s[i] = s[i - 1] + a[i];
        L[i].clear(), R[i].clear();
    }
    S.clear();
    S.insert({a[0] + s[0], 0});
    for (int i = 1; i <= n; i++) {
        for (const node &x : S) {
            if (x.k <= s[i - 1])
                break;
            L[i].emplace_back(x.id);
        }
        sort(L[i].rbegin(), L[i].rend());
        S.insert({s[i] + a[i], i});
    }
    S.clear();
    S.insert({a[n + 1] - s[n], n + 1});
    for (int i = n; i; i--) {
        for (const node &x : S) {
            if (x.k <= -s[i])
                break;
            R[i].emplace_back(x.id);
        }
        sort(R[i].begin(), R[i].end());
        S.insert({a[i] - s[i - 1], i});
    }
    x[0] = -0x3f3f3f3f3f3f3f3f;
    x[n + 1] = 0x3f3f3f3f3f3f3f3f;
    for (int i = 1; i <= n; i++)
        x[i] = read();
    for (int i = 1, y; i <= q; i++) {
        ll b = read();
        y = read();
        ll t = read();
        if (y > x[n]) {
            wrt(b), pc(' ');
            continue;
        }
        int l = lower_bound(x + 1, x + n + 1, y) - x, r = l;
        if (t < x[l] - y) {
            wrt(b), pc(' ');
            continue;
        }
        t -= x[l] - y;
        bool f, g;
        if (a[l] <= b) {
            b += a[l];
            f = 1, g = 0;
        } else {
            l--;
            if (t < x[r] - x[l]) {
                wrt(b), pc(' ');
                continue;
            }
            t -= x[r] - x[l];
            r--, f = 0, g = 1;
            if (a[l] <= b) {
                b += a[l];
                g = 0;
            } else {
                wrt(b), pc(' ');
                continue;
            }
        }
        while (1) {
            if (f) {
                if (t >= x[r + 1] - x[r] && a[r + 1] <= b) {
                    g = 0;
                    int U = upper_bound(x + 1, x + n + 1, t + x[r]) - x;
                    bool h = 0;
                    //for (int r_ = r + 1; r_ <= n + 1; r_++) {
                    for (int r_ : R[r]) {
                        if (r_ >= U) {
                            break;
                        }
                        if (a[r_] <= b + s[r_ - 1] - s[r]) {
                        } else {
                            b += s[r_ - 1] - s[r];
                            t -= x[r_ - 1] - x[r];
                            r = r_ - 1;
                            h = 1;
                            break;
                        }
                    }
                    if (!h) {
                        b += s[U - 1] - s[r];
                        t -= x[U - 1] - x[r];
                        r = U - 1;
                    }
                } else if (!g)
                    g = 1;
                else
                    break;
                if (t >= 2 * (x[r + 1] - x[r]))
                    t -= 2 * (x[r + 1] - x[r]);
                else
                    break;
            } else {
                if (t >= x[l] - x[l - 1] && a[l - 1] <= b) {
                    g = 0;
                    int U = lower_bound(x + 1, x + n + 1, x[l] - t) - x - 1;
                    bool h = 0;
                    for (int l_ : L[l]) {
                        if (l_ <= U)
                            break;
                        if (a[l_] <= b + s[l - 1] - s[l_]) {
                        } else {
                            t -= x[l] - x[l_ + 1];
                            b += s[l - 1] - s[l_];
                            l = l_ + 1;
                            h = 1;
                            break;
                        }
                    }
                    if (!h) {
                        t -= x[l] - x[U + 1];
                        b += s[l - 1] - s[U];
                        l = U + 1;
                    }
                } else if (!g)
                    g = 1;
                else
                    break;
                if (t >= 2 * (x[l] - x[l - 1]))
                    t -= 2 * (x[l] - x[l - 1]);
                else
                    break;
            }
            if (t >= x[r] - x[l]) {
                t -= x[r] - x[l];
                f ^= 1;
            } else
                break;
        }
        wrt(b), pc(' ');
    }
    pc('\n');
}

int main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    read();
    int t = read();
    while (t--)
        slv();
    flush();
    return 0;
}
