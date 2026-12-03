#include <bits/stdc++.h>
#include <cassert>

typedef long long ll;
typedef unsigned long long ull;
typedef unsigned int uint;
typedef double lf;

namespace FastIO
{
    const int MAXSIZE = 1 << 20;
    char buf[MAXSIZE], *p1, *p2;
    #define gc (p1 == p2 && (p2 = (p1 = buf) + fread(buf, 1, MAXSIZE, stdin), p1 == p2) ? EOF : *p1++)
    template <typename T>
    inline void read(T &x)
    {
        x = 0; char ch = gc; bool f = 0;
        while (ch < '0' || ch > '9') { if (ch == '-') f = 1; ch = gc; }
        while (ch >= '0' && ch <= '9') x = x * 10 + (ch ^ 48), ch = gc;
        if (f) x = -x;
    }
} using FastIO::read;

using namespace std;

const int MAXN = 5e5 + 10;

int n, q;
int a[MAXN]; ll pres[MAXN], d[MAXN];

ll f[20][MAXN], g[20][MAXN];
inline int find_right(int x, ll k)
{
    for (int i = 19; ~i; i--)
        if (x + (1 << i) - 1 <= n && f[i][x] <= k) x += 1 << i;
    return x;
}
inline int find_left(int x, ll k)
{
    for (int i = 19; ~i; i--)
        if (x - (1 << i) + 1 >= 1 && g[i][x] <= k) x -= 1 << i;
    return x;
}

int main()
{
    // int st = clock();
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(0), cin.tie(0);
    int cid, T; read(cid), read(T);
    while (T--)
    {
        read(n), read(q);
        for (int i = 1; i <= n; i++) read(a[i]), pres[i] = pres[i - 1] + a[i];
        for (int i = 1; i <= n; i++) read(d[i]);

        for (int i = 1; i <= n; i++) f[0][i] = pres[i] - 2 * pres[i - 1], g[0][i] = a[i] + pres[i];
        for (int j = 1; j <= 19; j++)
            for (int i = 1; i + (1 << j) - 1 <= n; i++)
                f[j][i] = max(f[j - 1][i], f[j - 1][i + (1 << j - 1)]);
        for (int j = 1; j <= 19; j++)
            for (int i = (1 << j); i <= n; i++)
                g[j][i] = max(g[j - 1][i], g[j - 1][i - (1 << j - 1)]);

        ll b, t; int x;
        while (q--)
        {
            read(b), read(x), read(t);
            int r = lower_bound(d + 1, d + n + 1, x) - d, l = r - 1;
            if (r > n || d[r] - x > t) { cout << b << ' '; continue; }
            t -= d[r] - x, x = d[r];
            for (int o = 1; o <= 16; o++)
            {
                int g = find_right(r, b - pres[r - 1]);
                if (g > n || d[g] - x > t) { g = upper_bound(d + 1, d + n + 1, x + t) - d - 1, cout << b + (g >= r ? pres[g] - pres[r - 1] : 0) << ' '; break; }
                if (g == r && o > 1) { cout << b << ' '; break; }
                t -= d[g] - x, b += pres[g - 1] - pres[r - 1], x = d[r = g];

                g = find_left(l, b + pres[l]);
                if (g < 1 || x - d[g] > t) { g = lower_bound(d + 1, d + n + 1, x - t) - d, cout << b + (g <= l ? pres[l] - pres[g - 1] : 0) << ' '; break; }
                if (g == l) { cout << b << ' '; break; }
                t -= x - d[g], b += pres[l] - pres[g], x = d[l = g];
            }
        }
        cout << '\n';
    }

    // cerr << 1.0 * (clock() - st) / CLOCKS_PER_SEC << '\n';
    return 0;
}