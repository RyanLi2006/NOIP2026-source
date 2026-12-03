#include <iostream>
using namespace std;

const int N = 5e5+5;
int c, T, n, q, lg[N], a[N];
long long s1[N], s2[N], mx1[N][20], mx2[N][20], x[N], b, y, t;

inline long long get1(int l, int r)
{
    int len = lg[r-l+1];
    return max(mx1[l][len], mx1[r-(1<<len)+1][len]);
}

inline long long get2(int l, int r)
{
    int len = lg[r-l+1];
    return max(mx2[l][len], mx2[r-(1<<len)+1][len]);
}

inline long long read()
{
    int f = 1;
    long long x = 0;
    char c = getchar_unlocked();
    while (c < '0' || c > '9')
    {
        if (c == '-') f = -1;
        c = getchar_unlocked();
    }
    while (c >= '0' && c <= '9')
    {
        x = x * 10 + (c - 48);
        c = getchar_unlocked();
    }
    return f * x;
}

void write(long long x)
{
    if (x > 9) write(x/10);
    putchar('0'+x%10);
}

int main()
{
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    c = read(), T = read();
    for (int i = 2; i < N; ++i) lg[i] = lg[i>>1] + 1;
    while (T--)
    {
        n = read(), q = read();
        for (int i = 1; i <= n; ++i)
        {
            a[i] = read();
            s1[i] = s1[i-1] + a[i];
        }
        for (int i = 1; i <= n; ++i) x[i] = read();
        s2[n+1] = 0;
        for (int i = n; i >= 1; --i) s2[i] = s2[i+1] + a[i];
        for (int i = 1; i <= n; ++i)
        {
            mx1[i][0] = a[i] - s1[i-1];
            mx2[i][0] = a[i] - s2[i+1];
        }
        for (int j = 1; j <= lg[n]; ++j)
            for (int i = 1; i + (1 << j) - 1 <= n; ++i)
            {
                mx1[i][j] = max(mx1[i][j-1], mx1[i+(1<<(j-1))][j-1]);
                mx2[i][j] = max(mx2[i][j-1], mx2[i+(1<<(j-1))][j-1]);
            }
        x[n+1] = 1e18;
        x[0] = -1e18;
        while (q--)
        {
            b = read(), y = read(), t = read();
            int r = lower_bound(x + 1, x + n + 1, y) - x, l = r-1, f1 = 0, f2 = 0;
            for (int i = 1; i <= 64; ++i)
                if (i & 1)
                {
                    if (x[r] - y > t) break;
                    int pos = lower_bound(x + 1, x + n + 1, y + t) - x;
                    if (x[pos] > y + t) --pos;
                    int L = r, R = min(n, pos), p = -1;
                    while (L <= R)
                    {
                        int mid = (L + R) >> 1;
                        if (get1(r, mid) <= b - s1[r-1])
                        {
                            p = mid;
                            L = mid+1;
                        }
                        else R = mid-1;
                    }
                    if (p == -1)
                    {
                        t -= x[r] - y;
                        y = x[r];
                        if (f1) break;
                        f1 = 1;
                        continue;
                    }
                    f1 = 0;
                    if (p == n && get1(r, p) <= b - s1[r-1])
                    {
                        b += s1[n] - s1[r-1];
                        break;
                    }
                    b += s1[p] - s1[r-1];
                    t -= x[p] - y;
                    y = x[p];
                    r = p+1;
                    if (p < n && x[p+1] - y <= t)
                    {
                        t -= x[p+1] - y;
                        y = x[p+1];
                    }
                    if (p < n && x[p+1] - y > t) break;
                }
                else
                {
                    if (y - x[l] > t) break;
                    int pos = lower_bound(x + 1, x + n + 1, y - t) - x;
                    int L = max(1, pos), R = l, p = -1;
                    while (L <= R)
                    {
                        int mid = (L + R) >> 1;
                        if (get2(mid, l) <= b - s2[l+1])
                        {
                            p = mid;
                            R = mid-1;
                        }
                        else L = mid+1;
                    }
                    if (p == -1)
                    {
                        t -= y - x[l];
                        y = x[l];
                        if (f2) break;
                        f2 = 1;
                        continue;
                    }
                    f2 = 0;
                    if (p == 1 && get2(p, l) <= b - s2[l+1])
                    {
                        b += s2[1] - s2[l+1];
                        break;
                    }
                    b += s2[p] - s2[l+1];
                    t -= y - x[p];
                    y = x[p];
                    l = p-1;
                    if (p > 1 && y - x[p-1] <= t)
                    {
                        t -= y - x[p-1];
                        y = x[p-1];
                    }
                    if (p > 1 && y - x[p-1] > t) break;
                }
            write(b);
            putchar(' ');
        }
        putchar('\n');
    }
    return 0;
}
