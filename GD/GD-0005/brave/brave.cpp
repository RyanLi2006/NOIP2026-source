
#include <algorithm>
#include <iostream>
using namespace std;

#define MAXN 500005
#define MAXS (1 << 21)

using ll = long long;

char buf[MAXS], *p1, *p2;

inline char gc()
{
    if (p1 == p2)
    {
        p2 = buf + fread(p1 = buf, 1, sizeof(buf), stdin);
    }
    return *p1++;
}

inline int read()
{
    int x = 0;
    char ch = gc();
    while (ch < '0' || ch > '9')
    {
        ch = gc();
    }
    while (ch >= '0' && ch <= '9')
    {
        x = (x << 3) + (x << 1) + (ch ^ '0');
        ch = gc();
    }
    return x;
}

inline int reads()
{
    int x = 0, f = 0;
    char ch = gc();
    while (ch < '0' || ch > '9')
    {
        if (ch == '-')
        {
            f = 1;
        }
        ch = gc();
    }
    while (ch >= '0' && ch <= '9')
    {
        x = (x << 3) + (x << 1) + (ch ^ '0');
        ch = gc();
    }
    return f ? -x : x;
}

inline ll readl()
{
    ll x = 0;
    char ch = gc();
    while (ch < '0' || ch > '9')
    {
        ch = gc();
    }
    while (ch >= '0' && ch <= '9')
    {
        x = (x << 3) + (x << 1) + (ch ^ '0');
        ch = gc();
    }
    return x;
}

int Tid;

int n, q;

ll a[MAXN], x[MAXN];
ll pf[MAXN], sf[MAXN];

ll f[MAXN], g[MAXN];

struct SegTree
{
    ll t[MAXN << 2];
    #define ls (p << 1)
    #define rs (p << 1 | 1)

    void pushup(int p)
    {
        t[p] = max(t[ls], t[rs]);
    }

    void build(int p, int l, int r, ll *w)
    {
        if (l == r)
        {
            t[p] = w[l];
            return;
        }
        int mid = (l + r) >> 1;
        build(ls, l, mid, w);
        build(rs, mid + 1, r, w);
        pushup(p);
    }

    int bsl(int p, int l, int r, ll v)
    {
        if (l == r)
        {
            return l;
        }
        int mid = (l + r) >> 1;
        if (t[ls] > v)
        {
            return bsl(ls, l, mid, v);
        }
        return bsl(rs, mid + 1, r, v);
    }

    int bsl(int p, int l, int r, int ql, ll v)
    {
        if (t[p] <= v)
        {
            return n + 1;
        }
        if (ql <= l)
        {
            return bsl(p, l, r, v);
        }
        int mid = (l + r) >> 1;
        if (mid >= ql)
        {
            int res = bsl(ls, l, mid, ql, v);
            if (res != n + 1)
            {
                return res;
            }
            if (t[rs] > v)
            {
                return bsl(rs, mid + 1, r, v);
            }
            return n + 1;
        }
        return bsl(rs, mid + 1, r, ql, v);
    }

    int bsr(int p, int l, int r, ll v)
    {
        if (l == r)
        {
            return l;
        }
        int mid = (l + r) >> 1;
        if (t[rs] > v)
        {
            return bsr(rs, mid + 1, r, v);
        }
        return bsr(ls, l, mid, v);
    }

    int bsr(int p, int l, int r, int qr, ll v)
    {
        if (t[p] <= v)
        {
            return 0;
        }
        if (r <= qr)
        {
            return bsr(p, l, r, v);
        }
        int mid = (l + r) >> 1;
        if (mid < qr)
        {
            int res = bsr(rs, mid + 1, r, qr, v);
            if (res != 0)
            {
                return res;
            }
            if (t[ls] > v)
            {
                return bsr(ls, l, mid, v);
            }
            return 0;
        }
        return bsr(ls, l, mid, qr, v);
    }
} tf, tg;

void solve()
{
    // cin >> n >> q;
    n = read(), q = read();
    for (int i = 1; i <= n; i++)
    {
        // cin >> a[i];
        a[i] = read();
        pf[i] = pf[i - 1] + a[i];
        f[i] = a[i] - pf[i - 1];
        g[i] = a[i] + pf[i];
    }
    for (int i = 1; i <= n; i++)
    {
        // cin >> x[i];
        x[i] = reads();
    }
    tf.build(1, 1, n, f), tg.build(1, 1, n, g);
    x[0] = -1e16, x[n + 1] = 1e16;
    while (q--)
    {
        ll b, y, t;
        // cin >> b >> y >> t;
        b = read(), y = reads(), t = readl();
        int r = lower_bound(x + 1, x + n + 1, y) - x;
        if (x[r] - y > t) // can't beat the first
        {
            cout << b << ' ';
            continue;
        }
        t -= x[r] - y;
        int l = r - 1;
        // current span: [l, r], pos r
        for (; ; )
        {
            bool ed = true;
            // stage 1: right
            int p = tf.bsl(1, 1, n, r, b - pf[r - 1]);
            int np = upper_bound(x + r, x + n + 1, x[r] + t) - x;
            // clog << l << ' ' << r << ' ' << t << ' ' << b << ' ' << p << ' ' << np << endl;
            if (np <= p) // can't beat more
            {
                b += pf[np - 1] - pf[r - 1];
                break;
            }
            // here p <= n
            b += pf[p - 1] - pf[r - 1];
            t -= x[p] - x[r];
            ed &= r == p;
            r = p;
            // stage 2: mid
            if (t < x[r] - x[l]) // can't go back
            {
                break;
            }
            t -= x[r] - x[l];
            // stage 3: left
            p = tg.bsr(1, 1, n, l, b + pf[l]);
            np = lower_bound(x + 1, x + l + 1, x[l] - t) - x - 1;
            // clog << l << ' ' << r << ' ' << t << ' ' << b << ' ' << p << ' ' << np << endl;
            if (np >= p) // can't beat more
            {
                b += pf[l] - pf[np];
                break;
            }
            // p >= 1
            b += pf[l] - pf[p];
            t -= x[l] - x[p];
            ed &= l == p;
            l = p;
            // stage 3: mid
            if (t < x[r] - x[l])
            {
                break;
            }
            t -= x[r] - x[l];
            if (ed) // can't beat more
            {
                break;
            }
        }
        cout << b << ' ';
    }
    cout << '\n';
}

int main()
{
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    // ios::sync_with_stdio(0);
    // cin.tie(0);
    int t;
    Tid = read(), t = read();
    // cin >> Tid >> t;
    while (t--)
    {
        solve();
    }
    return 0;
}
