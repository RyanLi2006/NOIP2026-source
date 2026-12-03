#include <bits/stdc++.h>
using namespace std;
#define int long long
#define N 500011
int n, q;
int a[N], x[N], mx;
int s[N];
int read()
{
    int f = 1, x = 0;
    char c = getchar();
    while (c < '0' || c > '9')
    {
        if (c == '-')
            f = -1;
        c = getchar();
    }
    while (c >= '0' && c <= '9')
    {
        x = x * 10 + c - '0';
        c = getchar();
    }
    return x * f;
}
void write(int x)
{
    if (x >= 10)
        write(x / 10);
    putchar(x % 10 + '0');
}
void solve()
{
    n = read();
    q = read();
    for (int i = 1; i <= n; i++)
    {
        a[i] = read();
        s[i] = s[i - 1] + a[i];
        mx = max(a[i], mx);
    }
    for (int i = 1; i <= n; i++)
        x[i] = read();
    while (q--)
    {
        int b = read(), y = read(), r = read();
        bool tr = 1;
        int rp = lower_bound(x + 1, x + n + 1, y) - x;
        int lp = rp - 1;
        while (1)
        {
             if (b > mx)
            {
                int to, go;
                if (tr)
                {
                    to = min(y + r, x[n]);
                    go = upper_bound(x + 1, x + n + 1, to) - x - 1;
                    b += s[go] - s[rp - 1];
                }
                else
                {
                    to = max(y - r, x[1]);
                    go = lower_bound(x + 1, x + n + 1, to) - x;
                    b += s[lp] - s[go - 1];
                }
                break;
            }
            if (a[rp] > b && a[lp] > b)
                break;
            int nt;
            if (tr)
                nt = rp;
            else
                nt = lp;
            if (nt > n || nt < 1)
                break;
            int dis = abs(x[nt] - y);
            if (dis > r)
                break;
            r -= dis;
            y = x[nt];
            if (a[nt] > b)
            {
                tr = !tr;
                continue;
            }
            b += a[nt];
            if (tr)
                rp++;
            else
                lp--;
        }
        write(b);
        putchar(' ');
    }
    putchar('\n');
}
int c, t;
signed main()
{
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    c = read();
    t = read();
    while (t--)
        solve();
    return 0;
}
