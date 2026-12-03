#include<bits/stdc++.h>
using namespace std;
using itn = int;
using ll = int64_t;
#define endl '\n'
#define file "brave"
const int _MAXN = 1<<23;
char _val[_MAXN], *_st=_val, *_ed=_val;
inline char _getch(void)
{
    if (_st == _ed) _st = _val, _ed = _val + fread(_val, 1, _MAXN, stdin);
    return *(_st++);
}
template<typename T> inline void read(T &d)
{
    T x = 0; char ch;
    do ch = _getch(); while (isspace(ch));
    do x = x * 10 + ch - '0', ch = _getch(); while (isdigit(ch));
    d = x;
}
template<typename T> inline void readneg(T &d)
{
    T x = 0; bool neg = false; char ch;
    do ch = _getch(); while (isspace(ch));
    if (ch == '-') neg = true, ch = _getch();
    do x = x * 10 + ch - '0', ch = _getch(); while (isdigit(ch));
    d = neg ? -x : x;
}
const int maxn = 502424, maxlog = __lg(maxn)+1;
int stp[maxlog][maxn], sts[maxlog][maxn];
int a[maxn], x[maxn];
ll as[maxn], bs[maxn], pre[maxn], suf[maxn];
int main(void)
{
    #ifndef NO_FREOPEN
    (void)!freopen(file ".in", "r", stdin);
    (void)!freopen(file ".out", "w", stdout);
    #endif
    cin.tie(nullptr)->sync_with_stdio(false);
    int c, t; read(c); read(t);
    while (t--)
    {
        int n, q; read(n); read(q);
        int i, j;
        for (i=1; i<=n; i++) read(a[i]);
        for (i=1; i<=n; i++) readneg(x[i]);
        suf[n+1] = 0;
        for (i=1; i<=n; i++) pre[i] = pre[i-1] + a[i], as[i] = a[i] - pre[i-1];
        for (i=n; i; i--) suf[i] = suf[i+1] + a[i], bs[i] = a[i] - suf[i+1];
        for (i=1; i<=n; i++) stp[0][i] = sts[0][i] = i;
        const int clog = __lg(n);
        for (i=1; i<=clog; i++)
        {
            for (j=1; j+(1<<i)-1<=n; j++)
            {
                stp[i][j] = (as[stp[i-1][j]] > as[stp[i-1][j+(1<<(i-1))]] ? stp[i-1][j] : stp[i-1][j+(1<<(i-1))]);
                sts[i][j] = (bs[sts[i-1][j]] > bs[sts[i-1][j+(1<<(i-1))]] ? sts[i-1][j] : sts[i-1][j+(1<<(i-1))]);
            }
        }
        while (q--)
        {
            int y; ll b, r;
            read(b); readneg(y); read(r);
            auto p = lower_bound(x+1, x+n+1, y) - x;
            if (p == n+1)
            {
                cout << b << " \n"[q==0];
                continue;
            }
            r -= x[p] - y; y = p;
            if (r < 0)
            {
                cout << b << " \n"[q==0];
                continue;
            }
            int lw = y-1, rw = y, fac = 1, con = 0;
            while (true)
            {
                if (r < 0 or con >= 2)
                {
                    cout << b << " \n"[q==0];
                    break;
                }
                if (fac == 1)
                {
                    r -= x[rw] - x[y]; y = rw;
                    int prev = y;
                    for (i=clog; i>=0; i--)
                    {
                        if (y + (1<<i) > n + 1 or x[y+(1<<i)-1]-x[y] > r) continue;
                        if (as[stp[i][y]] <= b - pre[y-1])
                        {
                            rw = y+(1<<i);
                            r -= x[rw] - x[y];
                            b += pre[rw-1] - pre[y-1];
                            y = rw;
                        }
                    }
                    if (r <= 0 or y > n)
                    {
                        cout << b << " \n"[q==0];
                        break;
                    }
                    if (prev == y) con++;
                    else con = 0;
                    fac = -1;
                }
                else
                {
                    r -= x[y] - x[lw]; y = lw;
                    int prev = y;
                    for (i=clog; i>=0; i--)
                    {
                        if (y - (1<<i) < 0 or x[y] - x[y-(1<<i)+1] > r) continue;
                        if (bs[sts[i][y-(1<<i)+1]] <= b - suf[y+1])
                        {
                            lw = y - (1<<i);
                            r -= x[y] - x[lw];
                            b += pre[y] - pre[lw];
                            y = lw;
                        }
                    }
                    if (r <= 0 or y <= 0)
                    {
                        cout << b << " \n"[q==0];
                        break;
                    }
                    if (prev == y) con++;
                    else con = 0;
                    fac = 1;
                }
            }
        }
    }
}
