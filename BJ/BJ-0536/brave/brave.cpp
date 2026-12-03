#include <bits/stdc++.h>
using namespace std;

#define EOL '\n'
#define int long long
#define double long double
#define sqrt sqrtl

const int INF = 1e18;

namespace BruteForce
{
    int a[500010], x[500010], lft[500010], rht[500010];
    void solve()
    {
        int n, q;
        cin >> n >> q;
        for (int i = 1; i <= n; ++i)
        {
            cin >> a[i];
        }
        for (int i = 1; i <= n; ++i)
        {
            cin >> x[i];
        }
        a[0] = INF;
        x[0] = -INF;
        ++n;
        a[n] = x[n] = INF;
        while (q--)
        {
            int b, y, r;
            cin >> b >> y >> r;
            int p = lower_bound(x + 1, x + n + 1, y) - x;
            if (x[p] - y > r)
            {
                cout << b << " ";
                continue;
            }
            r -= x[p] - y;
            for (int i = 0; i <= n; ++i)
            {
                lft[i] = i - 1;
                rht[i] = i + 1;
            }
            lft[0] = 0;
            rht[n] = n;
            bool pst = true;
            while (r >= 0 && ((pst && (a[lft[p]] <= b || a[p] <= b)) || (!pst && (a[p] <= b || a[rht[p]] <= b))))
            {
                if (a[p] <= b)
                {
                    b += a[p];
                    lft[rht[p]] = lft[p];
                    rht[lft[p]] = rht[p];
                    if (pst)
                    {
                        r -= x[rht[p]] - x[p];
                        p = rht[p];
                    }
                    else
                    {
                        r -= x[p] - x[lft[p]];
                        p = lft[p];
                    }
                }
                else
                {
                    pst = !pst;
                    if (pst)
                    {
                        r -= x[rht[p]] - x[p];
                        p = rht[p];
                    }
                    else
                    {
                        r -= x[p] - x[lft[p]];
                        p = lft[p];
                    }
                }
            }
            cout << b << " ";
        }
        cout << EOL;
    }
}

namespace SubtaskC
{
    int a[500010], s[500010], d[500010], m[500010], x[500010];
    void solve()
    {
        int n, q;
        cin >> n >> q;
        for (int i = 1; i <= n; ++i)
        {
            cin >> a[i];
            s[i] = s[i - 1] + a[i];
            d[i] = a[i] - s[i - 1];
            m[i] = max(m[i - 1], d[i]);
        }
        for (int i = 1; i <= n; ++i)
        {
            cin >> x[i];
        }
        ++n;
        m[n] = x[n] = INF;
        while (q--)
        {
            int b, y, r;
            cin >> b >> y >> r;
            int p = upper_bound(m + 1, m + n + 1, b) - m - 1;
            if (r >= x[p] - y)
            {
                cout << b + s[p] << " ";
                continue;
            }
            cout << b + s[upper_bound(x + 1, x + n + 1, y + r) - x - 1] << " ";
        }
        cout << EOL;
    }
}

namespace SubtaskB
{
    int a[500010], s[500010], x[500010];
    void solve()
    {
        int n, q;
        cin >> n >> q;
        for (int i = 1; i <= n; ++i)
        {
            cin >> a[i];
            s[i] = s[i - 1] + a[i];
        }
        for (int i = 1; i <= n; ++i)
        {
            cin >> x[i];
        }
        ++n;
        a[0] = a[n] = INF;
        x[0] = -INF;
        x[n] = INF;
        while (q--)
        {
            int b, y, r;
            cin >> b >> y >> r;
            int p = lower_bound(x + 1, x + n + 1, y) - x;
            if (x[p] - y > r)
            {
                cout << b << " ";
                continue;
            }
            r -= x[p] - y;
            int lft = p - 1, rht = p, cnt = 0;
            bool pst = true;
            while (r >= 0 && cnt < 30)
            {
                if (a[lft] > b && a[rht] > b)
                {
                    break;
                }
                if (pst)
                {
                    if (b >= a[rht])
                    {
                        b += a[rht];
                        ++cnt;
                        r -= x[rht + 1] - x[rht];
                        ++rht;
                    }
                    else
                    {
                        pst = false;
                        r -= x[rht] - x[lft];
                    }
                }
                else
                {
                    if (b >= a[lft])
                    {
                        b += a[lft];
                        ++cnt;
                        r -= x[lft] - x[lft - 1];
                        --lft;
                    }
                    else
                    {
                        pst = true;
                        r -= x[rht] - x[lft];
                    }
                }
            }
            if (r >= 0)
            {
                if (pst && a[rht] <= b)
                {
                    b += s[upper_bound(x + rht, x + n + 1, x[rht] + r) - x - 1] - s[rht - 1];
                }
                else if (!pst && a[lft] <= b)
                {
                    b += s[lft] - s[lower_bound(x, x + lft + 1, x[lft] - r) - x - 1];
                }
            }
            cout << b << " ";
        }
        cout << EOL;
    }
}

signed main()
{
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int c, T;
    cin >> c >> T;
    if (c <= 9)
    {
        while (T--)
        {
            BruteForce::solve();
        }
    }
    else if (15 <= c && c <= 17)
    {
        while (T--)
        {
            SubtaskC::solve();
        }
    }
    else
    {
        while (T--)
        {
            SubtaskB::solve();
        }
    }
    return 0;
}
