#include <bits/stdc++.h>
using namespace std;
#define int long long
const int MAXN = 5e5 + 5, INF = 1e16, K = 19;
int c, T;
int n, q, c1, c2, c3, a[MAXN], x[MAXN], st1[MAXN][K + 5], st2[MAXN][K + 5], lg[MAXN], s1[MAXN], s2[MAXN];
inline int q1(int l, int r)
{
    int k = lg[r - l + 1];
    return max(st1[l][k], st1[r - (1 << k) + 1][k]);
}
inline int q2(int l, int r)
{
    int k = lg[r - l + 1];
    return max(st2[l][k], st2[r - (1 << k) + 1][k]);
}
inline void scan(int &x)
{
    x = 0;
    bool k = 0;
    char c = getchar();
    while (!isdigit(c)) {if (c == '-') k = 1; c = getchar();}
    while (isdigit(c)) x = x * 10 + c - 48, c = getchar();
    if (k) x = -x;
}
void print(int x)
{
    if (x < 0) {putchar('-'), print(-x); return;}
    if (x > 9) print(x / 10);
    putchar(x % 10 + 48);
}
signed main()
{
    ios::sync_with_stdio(0);
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    scan(c), scan(T);
    while (T--)
    {
        scan(n), scan(q);
        for (int i = 1; i <= n; i++) scan(a[i]), s1[i] = s1[i - 1] + a[i];
        for (int i = 1; i <= n; i++) scan(x[i]);
        a[0] = INF, x[0] = -INF, a[n + 1] = INF, x[n + 1] = INF;
        lg[0] = -1; for (int i = 1; i <= n; i++) lg[i] = lg[i / 2] + 1;
        s2[n + 1] = 0; for (int i = n; i >= 1; i--) s2[i] = s2[i + 1] + a[i];
        for (int i = 1; i <= n; i++) st1[i][0] = a[i] - s1[i - 1], st2[i][0] = a[i] - s2[i + 1];
        for (int j = 1; j <= lg[n]; j++)
            for (int i = 1; i + (1 << j) - 1 <= n; i++)
                st1[i][j] = max(st1[i][j - 1], st1[i + (1 << (j - 1))][j - 1]), st2[i][j] = max(st2[i][j - 1], st2[i + (1 << (j - 1))][j - 1]);
        while (q--)
        {
            scan(c1), scan(c2), scan(c3);
            int pos = upper_bound(x + 1, x + n + 1, c2) - x;
            if (pos == n + 1 || x[pos] - c2 > c3) {print(c1), putchar(' '); continue;}
            c3 -= x[pos] - c2;
            int l = pos - 1, r = pos;
            bool k = 1;
            if (c1 >= a[pos]) c1 += a[pos], r = pos + 1;
            else k = 0;
            while (c3 > 0)
            {
                if (c1 < a[r] && c1 < a[l]) break;
                if (k)
                {
                    int nxt = 0;
                    if (x[n] - x[pos] <= c3) nxt = n;
                    else nxt = upper_bound(x + 1, x + n + 1, x[pos] + c3) - x - 1;
                    if (nxt < r) break;
                    int nl = r, nr = nxt;
                    while (nl < nr)
                    {
                        int mid = (nl + nr) >> 1;
                        if (c1 < q1(r, mid) + s1[r - 1]) nr = mid;
                        else nl = mid + 1;
                    }
                    if (c1 < q1(r, nl) + s1[r - 1])
                        c1 += s1[nl - 1] - s1[r - 1], r = nl, c3 -= x[nl] - x[pos], pos = nl, k = 0;
                    else {c1 += s1[nxt] - s1[r - 1]; break;}
                }
                else
                {
                    int nxt = 0;
                    if (x[pos] - x[1] <= c3) nxt = 1;
                    else nxt = lower_bound(x + 1, x + n + 1, x[pos] - c3) - x;
                    if (nxt > l) break;
                    int nl = nxt, nr = l;
                    while (nl < nr)
                    {
                        int mid = (nl + nr + 1) >> 1;
                        if (c1 < q2(mid, l) + s2[l + 1]) nl = mid;
                        else nr = mid - 1;
                    }
                    if (c1 < q2(nl, l) + s2[l + 1])
                        c1 += s2[nl + 1] - s2[l + 1], l = nl, c3 -= x[pos] - x[nl], pos = nl, k = 1;
                    else {c1 += s2[nxt] - s2[l + 1]; break;}
                }
            }
            print(c1), putchar(' ');
        }
        putchar('\n');
    }
    return 0;
}