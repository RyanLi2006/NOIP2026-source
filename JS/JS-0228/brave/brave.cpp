#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N = 5e5 + 7;
int c, t, n, q, a[N], x[N], sum[N], b, y, r;

signed main()
{
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    cin >> c >> t;
    while (t--)
    {
        cin >> n >> q;
        for (int i = 1; i <= n; ++i)
            cin >> a[i], sum[i] = sum[i - 1] + a[i];
        for (int i = 1; i <= n; ++i)
            cin >> x[i];
        while (q--)
        {
            cin >> b >> y >> r;
            int y0 = y;
            bool flag = false;
            int pos = lower_bound(x + 1, x + n + 1, y) - x;
            int lt = 0, rt = n + 1;
            for (int i = pos; i <= n; ++i)
            {
                r -= x[i] - y;
                if (r < 0)
                {
                    cout << b << ' ';
                    flag = true;
                    break;
                }
                y = x[i];
                if (b < a[i])
                {
                    rt = i;
                    break;
                }
                b += a[i];
            }
            if (flag)
                continue;
            y = y0;
            r -= x[rt] - y0;
            if (r < 0 || rt == n + 1)
            {
                cout << b << ' ';
                continue;
            }
            for (int i = pos - 1; i >= 1; --i)
            {
                r -= y - x[i];
                if (r < 0)
                {
                    cout << b << ' ';
                    flag = true;
                    break;
                }
                y = x[i];
                if (b < a[i])
                {
                    lt = i;
                    break;
                }
                b += a[i];
            }
            if (flag)
                continue;
            if (lt == 0)
            {
                cout << b << ' ';
                continue;
            }
            y = lt;
            bool dr = false;
            while (true)
            {
                if (!dr)
                {
                    r -= x[rt] - x[lt];
                    if (r < 0 || a[rt] > b)
                    {
                        cout << b << ' ';
                        break;
                    }
                    b += a[rt];
                    int old = rt;
                    y = x[rt];
                    for (int i = rt + 1; i <= n; ++i)
                    {
                        r -= x[i] - y;
                        if (r < 0)
                        {
                            cout << b << ' ';
                            flag = true;
                            break;
                        }
                        y = x[i];
                        if (b < a[i])
                        {
                            rt = i, dr = true;
                            break;
                        }
                        b += a[i];
                    }
                    if (flag)
                        break;
                    if (rt == old)
                    {
                        cout << b << ' ';
                        break;
                    }
                }
                else
                {
                    r -= x[rt] - x[lt];
                    if (r < 0 || a[lt] > b)
                    {
                        cout << b << ' ';
                        break;
                    }
                    b += a[lt];
                    int old = lt;
                    y = x[lt];
                    for (int i = lt - 1; i >= 1; --i)
                    {
                        r -= y - x[i];
                        if (r < 0)
                        {
                            cout << b << ' ';
                            flag = true;
                            break;
                        }
                        y = x[i];
                        if (b < a[i])
                        {
                            lt = i, dr = false;
                            break;
                        }
                        b += a[i];
                    }
                    if (flag)
                        break;
                    if (lt == old)
                    {
                        cout << b << ' ';
                        break;
                    }
                }
            }
        }
        cout << endl;
    }
    return 0;
}