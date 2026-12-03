#include<bits/stdc++.h>
#define LL long long
using namespace std;

inline LL read()
{
    LL r = 0;
    int f = 0;
    char c = getchar();
    while (c < '0' || c > '9')
        f |= (c == '-'), c = getchar();
    while (c >= '0' && c <= '9')
        r = (r << 1) + (r << 3) + (c ^ 48), c = getchar();
    return f ? -r : r;
}

int __st[39];

void write(LL x)
{
    if (!x)
        putchar('0');
    int top = 0;
    while (x)
        __st[++ top] = x % 10, x /= 10;
    while (top)
        putchar(__st[top --] + '0');
}

const int N = 5e5 + 9;

int n, m, tid, lg2[N], testid;

LL p[N], a[N], s[N];

namespace BF
{
    void main()
    {
        for (int i = 1;i <= m;++ i)
        {
            LL b, y, R;
            scanf("%lld%lld%lld", &b, &y, &R);
            int l = 0, r = 1;
            {
                int L = 1, R = n + 1;
                while (L < R)
                {
                    int mid = (L + R) >> 1;
                    if (y < p[mid])
                        R = mid;
                    else
                        L = mid + 1;
                }
                l = L - 1, r = L;
            }
            if (R >= p[r] - y)
            {
                int fl = 1;
                R -= p[r] - y;
                int cur = r;
                if (b >= a[r])
                    b += a[r], fl = 1, ++ r;
                else
                    fl = 0;
                while (R && (b >= a[r] || b >= a[l]))
                {
                    if (fl)
                    {
                        if (R >= abs(p[cur] - p[r]))
                        {
                            R -= abs(p[cur] - p[r]), cur = r;
                            if (b >= a[r])
                                b += a[r], ++ r;
                            else
                                fl = 0;
                        }
                        else
                            R = 0;
                    }
                    else
                    {
                        if (R >= abs(p[cur] - p[l]))
                        {
                            R -= abs(p[cur] - p[l]), cur = l;
                            if (b >= a[l])
                                b += a[l], -- l;
                            else
                                fl = 1;
                        }
                        else
                            R = 0;
                    }
                }
            }
            write(b), putchar(' ');
        }
        putchar('\n');
    }


}

namespace CCC
{
    LL ST[2][21][N];
    LL qmax(int t, int l, int r)
    {
        int w = lg2[r - l + 1];
        return max(ST[t][w][l], ST[t][w][r - (1 << w) + 1]);
    }
    void main()
    {
        for (int i = 2;i <= n;++ i)
            lg2[i] = lg2[i >> 1] + 1;
        for (int i = 1;i <= n;++ i)
            ST[0][0][i] = a[i] - s[i - 1], ST[1][0][i] = a[i] + s[i];
        a[n + 1] = 0;
        for (int t : {0, 1})
            for (int i = 1;i <= 20;++ i)
                for (int j = 1;j + (1 << i) - 1 <= n;++ j)
                    ST[t][i][j] = max(ST[t][i - 1][j], ST[t][i - 1][j + (1 << (i - 1))]);
        while (m --)
        {
            LL b, y, R;
            scanf("%lld%lld%lld", &b, &y, &R);
            int l = 0, r = 1;
            {
                int L = 1, R = n + 1;
                while (L < R)
                {
                    int mid = (L + R) >> 1;
                    if (y < p[mid])
                        R = mid;
                    else
                        L = mid + 1;
                }
                l = L - 1, r = L;
            }
            if (R >= p[r] - y)
            {
                int fl = 1;
                R -= p[r] - y;
                int cur = r;
                if (b >= a[r])
                    b += a[r], fl = 1, ++ r;
                else
                    fl = 0;
                while (R && (b >= a[r] || b >= a[l]))
                {
                    if (fl)
                    {
                        if (R < p[r] - p[cur])
                            R = 0;
                        else if (b < a[r])
                            fl = 0, R -= p[r] - p[cur], cur = r;
                        else
                        {
                            int ll = r, rr = n;
                            while (ll < rr)
                            {
                                int mid = (ll + rr + 1) >> 1;
                                if (qmax(0, r, mid) <= b - s[r - 1] && p[mid] - p[cur] <= R)
                                    ll = mid;
                                else
                                    rr = mid - 1;
                            }
                            b += s[rr] - s[r - 1], R -= p[rr] - p[cur], cur = rr, r = rr + 1;
                        }
                    }
                    else
                    {
                        if (R < p[cur] - p[l])
                            R = 0;
                        else if (b < a[l])
                            fl = 1, R -= p[cur] - p[l], cur = l;
                        else
                        {
                            int ll = 1, rr = l;
                            while (ll < rr)
                            {
                                int mid = (ll + rr) >> 1;
                                if (qmax(1, mid, l) <= b + s[l] && p[cur] - p[mid] <= R)
                                    rr = mid;
                                else
                                    ll = mid + 1;
                            }
                            b += s[l] - s[ll - 1], R -= p[cur] - p[ll], cur = ll, l = ll - 1;
                        }
                    }
                }
            }
            write(b), putchar(' ');
        }
        putchar('\n');
    }
}

void solve()
{
    ++ testid;
    n = read(), m = read();
    for (int i = 1;i <= n;++ i)
        a[i] = read(), s[i] = s[i - 1] + a[i];
    for (int i = 1;i <= n;++ i)
        p[i] = read();
    p[0] = -1e18, p[n + 1] = 1e18;
    // if (tid <= 9)
    //     BF::main();
    // else
        CCC::main();
}

int main()
{
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    int T;
    tid = read(), T = read();
    while (T --)
        solve();

    return 0;
}