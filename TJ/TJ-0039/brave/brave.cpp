// pwd: big#Surprise@26
#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N = 6e5 + 5;
int n, q, a[N], x[N], c1[N], c2[N], sum[N];

void solve2()
{
    int b, y, t;
    cin >> b >> y >> t;
    int r = upper_bound(x + 1, x + n + 1, y) - x, l = r - 1;
    int to = 1, lt = 0;
    while (t > 0)
    {
        // cout << "t, to = " << t << ' ' << to << '\n';
        if (to == 1)
        {
            if (b >= a[r])
            {
                int en = n + 1;
                for (int i = r; i <= n; i++)
                {
                    if (c1[i] > b)
                    {
                        en = i;
                        break;
                    }
                }
                // int en = upper_bound(c1 + r, c1 + n + 1, b) - c1;
                // cout << "en = " << en << '\n';
                if (t < x[min(en, n)] - y)
                {
                    int tmp = upper_bound(x + 1, x + n + 1, y + t) - x;
                    // cout << "tmp = " << tmp << '\n';
                    b += max(0ll, sum[tmp - 1] - sum[r - 1]);
                    cout << b << ' ';
                    return;
                }
                b += sum[en - 1] - sum[r - 1];
                if (t < (x[min(en, n)] - y) * 2)
                {
                    cout << b << ' ';
                    return;
                }
                if (en == n + 1)
                {
                    cout << b << ' ';
                    return;
                }
                r = en;
                t -= (x[en] - y) * 2;
            }
            to = 2;
        }
        else
        {
            if (b >= a[l])
            {
                // cout << "b2 = " << b << '\n';
                int ln = l + 1;
                for (int i = l; i >= 1; i--)
                {
                    if (c2[i] >= b)
                    {
                        ln = i;
                        break;
                    }
                }
                // int ln = lower_bound(c2 + 1, c2 + l + 1, b) - c2 - 1;
                // cout << "l, ln = " << l << ' ' << ln << '\n';
                if (t < y - x[(ln == l + 1 ? 1 : ln)])
                {
                    // cout << "t < y - x[(ln == l + 1 ? 1 : ln)]\n";
                    int tmp = lower_bound(x + 1, x + n + 1, y - t) - x - 1;
                    b += max(0ll, sum[l] - sum[tmp]);
                    cout << b << ' ';
                    return;
                }
                b += sum[l] - sum[(ln == l + 1 ? 0 : ln)];
                // cout << "b = " << b << ' ' << (ln == l + 1 ? 0 : ln) << '\n';
                if (t < (y - x[(ln == l + 1 ? 1 : ln)]) * 2)
                {
                    cout << b << ' ';
                    return;
                }
                if (ln == l + 1)
                {
                    cout << b << ' ';
                    return;
                }
                l = ln;
                t -= (y - x[ln]) * 2;
            }
            to = 1;
        }
        if (lt == t)
        {
            cout << b << ' ';
            return;
        }
        lt = t;
    }
}

void cal()
{
    for (int i = 1; i <= n; i++)
    {
        sum[i] = sum[i - 1] + a[i];
    }
    for (int i = 1; i <= n; i++)
    {
        c1[i] = a[i] - a[i - 1];
    }
    a[n + 1] = 0;
    for (int i = n; i >= 1; i--)
    {
        c2[i] = a[i] - a[i + 1];
    }
    // for (int i = 1; i <= n; i++)
    // {
    //     cout << c2[i] << ' ';
    // }
}

void solve()
{
    cin >> n >> q;
    for (int i = 1; i <= n; i++)
    {
        cin >> a[i];
    }
    for (int i = 1; i <= n; i++)
    {
        cin >> x[i];
    }
    cal();
    while (q--)
    {
        solve2();
    }
    cout << '\n';
}

signed main()
{
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    int C, T;
    cin >> C >> T;
    while (T--)
    {
        solve();
    }
    return 0;
}