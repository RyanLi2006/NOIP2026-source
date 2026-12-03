#include <bits/stdc++.h>
#define int long long
using namespace std;
const int maxn = 5e5 + 10;
int n, m, q, a[maxn], b[maxn], c[maxn], d[maxn], f[maxn], g[maxn], v[maxn];
int sum[maxn], Min[maxn << 2], Max[maxn << 2];
void build1(int rt, int l, int r)
{
    Max[rt] = 0;
    if (l == r) return;
    int mid = l + r >> 1;
    build1(rt << 1, l, mid);
    build1(rt << 1 | 1, mid + 1, r);
}
void build2(int rt, int l, int r)
{
    Min[rt] = n + 1;
    if (l == r) return;
    int mid = l + r >> 1;
    build2(rt << 1, l, mid);
    build2(rt << 1 | 1, mid + 1, r);
}
void update1(int rt, int l, int r, int pos, int x)
{
    if (l == r)
    {
        Max[rt] = x;
        return;
    }
    int mid = l + r >> 1;
    if (pos <= mid) update1(rt << 1, l, mid, pos, x);
    else update1(rt << 1 | 1, mid + 1, r, pos, x);
    Max[rt] = max(Max[rt << 1], Max[rt << 1 | 1]);
}
void update2(int rt, int l, int r, int pos, int x)
{
    if (l == r)
    {
        Min[rt] = x;
        return;
    }
    int mid = l + r >> 1;
    if (pos <= mid) update2(rt << 1, l, mid, pos, x);
    else update2(rt << 1 | 1, mid + 1, r, pos, x);
    Min[rt] = min(Min[rt << 1], Min[rt << 1 | 1]);
}
int query1(int rt, int l, int r, int L, int R)
{
    if (l > R || L > r) return 0;
    if (L <= l && r <= R) return Max[rt];
    int mid = l + r >> 1;
    return max(query1(rt << 1, l, mid, L, R), query1(rt << 1 | 1, mid + 1, r, L, R));
}
int query2(int rt, int l, int r, int L, int R)
{
    if (l > R || L > r) return n + 1;
    if (L <= l && r <= R) return Min[rt];
    int mid = l + r >> 1;
    return min(query2(rt << 1, l, mid, L, R), query2(rt << 1 | 1, mid + 1, r, L, R));
}
int read()
{
    int x = 0, p = 1;
    char ch = getchar();
    while (ch < '0' || ch > '9')
    {
        if (ch == '-') p = -1;
        ch = getchar();
    }
    while (ch >= '0' && ch <= '9')
    {
        x = x * 10 + (ch - '0');
        ch = getchar();
    }
    return x * p;
}
void write(int x)
{
    if (x >= 10) write(x / 10);
    putchar(x % 10 + '0');
}
signed main ()
{
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    int C = read(), T = read();
    while (T--)
    {
        n = read();
        q = read();
        for (int i = 1; i <= n; i++)
        {
            a[i] = read();
            v[i] = a[i];
            sum[i] = sum[i - 1] + a[i];
        }
        sort(v + 1, v + n + 1);
        m = 1;
        for (int i = 2; i <= n; i++)
        {
            if (v[i] > v[m]) v[++m] = v[i];
        }
        for (int i = 1; i <= n; i++)
        {
            f[i] = lower_bound(v + 1, v + m + 1, a[i]) - v;
            g[i] = upper_bound(v + 1, v + m + 1, a[i] * 2) - v;
        }
        build1(1, 1, m);
        build2(1, 1, m);
        for (int i = 1; i <= n; i++) b[i] = read();
        for (int i = 1; i <= n; i++)
        {
            int t = g[i];
            if (t <= m) c[i] = query1(1, 1, m, t, m) + 1;
            else c[i] = 1;
            update1(1, 1, m, f[i], i);
        }
        for (int i = n; i >= 1; i--)
        {
            int t = g[i];
            if (t <= m) d[i] = query2(1, 1, m, t, m) - 1;
            else d[i] = n;
            update2(1, 1, m, f[i], i);
        }
        while (q--)
        {
            int x = read(), p = read(), y = read();
            if (p > b[n])
            {
                write(x);
                if (q) putchar(' ');
                continue;
            }
            int t = upper_bound(b + 1, b + n + 1, p) - b;
            if (b[t] - p > y)
            {
                write(x);
                if (q) putchar(' ');
                continue;
            }
            y -= b[t] - p;
            int l = t - 1, r = t;
            t = 1;
            while (y >= 0 && (l == 0 || r == n + 1 || a[l] <= x || a[r] <= x))
            {
                if (t == 0)
                {
                    if (l == 0) break;
                    if (a[l] <= x)
                    {
                        int tl = (b[l] - b[c[l]] <= y ? c[l] : lower_bound(b + 1, b + n + 1, b[l] - y) - b);
                        y -= b[l] - b[tl - 1];
                        x += sum[l] - sum[tl - 1];
                        l = tl - 1;
                    }
                    else
                    {
                        t = 1;
                        y -= (b[r] - b[l]);
                    }
                }
                else
                {
                    if (r == n + 1) break;
                    if (a[r] <= x)
                    {
                        int tr = (b[d[r]] - b[r] <= y ? d[r] : upper_bound(b + 1, b + n + 1, b[r] + y) - b - 1);
                        y -= b[tr + 1] - b[r];
                        x += sum[tr] - sum[r - 1];
                        r = tr + 1;
                    }
                    else
                    {
                        t = 0;
                        y -= (b[r] - b[l]);
                    }
                }
            }
            write(x);
            if (q) putchar(' ');
        }
        putchar('\n');
    }
    return 0;
}

