#include <bits/stdc++.h>
#define cyn cin
using namespace std;

const int N = 500010;
int a[N], x[N];
long long w[N][20], iw[N][20];
long long s[N];
int lg[N];
int n;

inline long long mxw(int l, int r)
{
    return max(w[l][lg[r - l + 1]], w[r - (1 << lg[r - l + 1]) + 1][lg[r - l + 1]]);
}

inline long long miw(int l, int r)
{
    return max(iw[l][lg[r - l + 1]], iw[r - (1 << lg[r - l + 1]) + 1][lg[r - l + 1]]);
}

int fnd(int x, long long cu, bool fce)
{
    int l, r, ans, m;
    if (fce)
    {
        l = x;
        r = n;
        ans = -1;
        while (l <= r)
        {
            m = l + r >> 1;
            if (cu < mxw(x, m))
                ans = m,
                r = m - 1;
            else
                l = m + 1;
        }
    }
    else
    {
        l = 1;
        r = x;
        ans = -1;
        while (l <= r)
        {
            m = l + r >> 1;
            if (cu < miw(m, x))
                ans = m,
                l = m + 1;
            else
                r = m - 1;
        }
    }
    return ans;
}

void slv()
{
    int q;
    cyn >> n >> q;
    for (int i = 1; i <= n; i++)
        cyn >> a[i],
        s[i] = s[i - 1] + a[i];
    for (int i = 1; i <= n; i++)
        cyn >> x[i];
    iw[n + 1][0] = a[n + 1] = 0;
    for (int i = 1; i <= n; i++)
        w[i][0] = w[i - 1][0] - 2 * a[i - 1] + a[i];
    for (int i = n; i; i--)
        iw[i][0] = iw[i + 1][0] - 2 * a[i + 1] + a[i];
    for (int i = 1; i <= 18; i++)
        for (int j = 1; j + (1 << i) - 1 <= n; j++)
            w[j][i] = max(w[j][i - 1], w[j + (1 << i - 1)][i - 1]),
            iw[j][i] = max(iw[j][i - 1], iw[j + (1 << i - 1)][i - 1]);
    int cl, cr;
    long long cu;
    long long t;
    int cx;
    bool bl, fce;
    while (q--)
    {
        cyn >> cu >> cx >> t;
        if (cx > x[n])
        {
            cout << cu << " ";
            continue;
        }
        bl = 0;
        fce = 1;
        cr = upper_bound(x + 1, x + 1 + n, cx) - x;
        cl = cr - 1;
        t -= x[cr] - cx;
        if (t < 0)
        {
            cout << cu << " ";
            continue;
        }
        int nxt;
        while (1)
            if (fce)
            {
                nxt = fnd(cr, cu - s[cr - 1], 1);
                if (nxt == -1)
                    if (t >= x[n] - x[cr])
                    {
                        cu += s[n] - s[cr - 1];
                        break;
                    }
                    else 
                    {
                        int g = upper_bound(x + 1, x + 1 + n, x[cr] + t) - x;
                        g--;
                        cu += s[g] - s[cr - 1];
                        break;
                    }
                else 
                    if (t < x[nxt] - x[cr])
                    {
                        int g = upper_bound(x + 1, x + 1 + n, x[cr] + t) - x;
                        g--;
                        cu += s[g] - s[cr - 1];
                        break;
                    }
                    else
                    {
                        if (nxt == cr && bl)
                            break;
                        cu += s[nxt - 1] - s[cr - 1];
                        t -= x[nxt] - x[cr];
                        cr = nxt;
                        t -= x[nxt] - x[cl];
                        bl = 1;
                        fce = 0;
                        if (t < 0)
                            break;
                    }
            }
            else
            {
                if (! cl)
                    break;
                nxt = fnd(cl, cu - s[n] + s[cl], 0);
                if (nxt == -1)
                    if (t >= x[cl] - x[1])
                    {
                        cu += s[cl];
                        break;
                    }
                    else 
                    {
                        int g = lower_bound(x + 1, x + 1 + n, x[cl] - t) - x;
                        cu += s[cl] - s[g - 1];
                        break;
                    }
                else 
                    if (t < x[cl] - x[nxt])
                    {
                        int g = lower_bound(x + 1, x + 1 + n, x[cl] - t) - x;
                        cu += s[cl] - s[g - 1];
                        break;
                    }
                    else
                    {
                        if (nxt == cl && bl)
                            break;
                        cu += s[cl] - s[nxt];
                        t -= x[cl] - x[nxt];
                        cl = nxt;
                        t -= x[cr] - x[nxt];
                        bl = 1;
                        fce = 1;
                        if (t < 0)
                            break;
                    }
            }
        cout << cu << " ";
    }
    cout << "\n";
}

int main()
{
    ios::sync_with_stdio(0);
    cyn.tie(0);
    cout.tie(0);
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    for (int i = 2; i <= 500000; i++)
        lg[i] = lg[i >> 1] + 1;
    int c, t;
    cyn >> c >> t;
    while (t--)
        slv();
    return 0;
}