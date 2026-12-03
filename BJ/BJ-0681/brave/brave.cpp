#include <iostream>
#include <cstdio>
#include <algorithm>
#define int long long
using namespace std;

int task;
int a[500005], x[500005], b[500005], y[500005], r[500005];

namespace btf
{
    void slove()
    {
        int n, q;
        cin >> n >> q;
        for (int i = 1; i <= n; i++)
            cin >> a[i];
        for (int i = 1; i <= n; i++)
            cin >> x[i];
        a[0] = a[n + 1] = 0;
        while (q--)
        {
            int b, y, r;
            cin >> b >> y >> r;
            int t = 0, u = lower_bound(x + 1, x + 1 + n, y) - x, d = 1;
            int ll = u - 1, rr = u;
            while (t <= r)
            {
                if (rr > n && d == 1)
                    break;
                if (ll < 1 && d == -1)
                    break;
                if (a[ll] > b && a[rr] > b)
                    break;
                if (d == 1)
                {
                    t += abs(y - x[rr]);
                    y = x[rr];
                    if (t > r)
                        break;
                    if (b >= a[rr])
                        b += a[rr], rr++;
                    else
                        d = -1;
                }
                else
                {
                    t += abs(y - x[ll]);
                    y = x[ll];
                    if (t > r)
                        break;
                    if (b >= a[ll])
                        b += a[ll], ll--;
                    else
                        d = 1;
                }
                // cerr << t << ' ' << y << ' ' << b << '\n';
            }
            cout << b << ' ';
        }
        cout << '\n';
    }
}

namespace spB
{
    int s[500005];

    void slove()
    {
        int n, q;
        cin >> n >> q;
        for (int i = 1; i <= n; i++)
            cin >> a[i];
        for (int i = 1; i <= n; i++)
            cin >> x[i];
        for (int i = 1; i <= n; i++)
            s[i] = s[i - 1] + a[i];
        a[0] = a[n + 1] = 0;
        while (q--)
        {
            int b, y, r;
            cin >> b >> y >> r;
            int t = 0, u = lower_bound(x + 1, x + 1 + n, y) - x, d = 1;
            int ll = u - 1, rr = u;
            while (t <= r)
            {
                if (rr > n && d == 1)
                    break;
                if (ll < 1 && d == -1)
                    break;
                if (a[ll] > b && a[rr] > b)
                    break;
                if (b >= 30)
                {
                    if (d == 1)
                    {
                        if (t + abs(x[rr] - y) > r)
                            break;
                        int left = rr, right = n, ed = -1;
                        while (left <= right)
                        {
                            int mid = (left + right) >> 1;
                            if (t + x[mid] - y <= r)
                            {
                                ed = mid;
                                left = mid + 1;
                            }
                            else
                                right = mid - 1;
                        }
                        b += s[ed] - s[rr - 1];
                    }
                    else
                    {
                        if (t + abs(y - x[ll]) > r)
                            break;
                        int left = 1, right = ll, ed = -1;
                        while (left <= right)
                        {
                            int mid = (left + right) >> 1;
                            if (t + y - x[mid] <= r)
                            {
                                ed = mid;
                                right = mid - 1;
                            }
                            else
                                left = mid + 1;
                        }
                        b += s[ll] - s[ed - 1];
                    }
                    break;
                }
                if (d == 1)
                {
                    t += abs(y - x[rr]);
                    y = x[rr];
                    if (t > r)
                        break;
                    if (b >= a[rr])
                        b += a[rr], rr++;
                    else
                        d = -1;
                }
                else
                {
                    t += abs(y - x[ll]);
                    y = x[ll];
                    if (t > r)
                        break;
                    if (b >= a[ll])
                        b += a[ll], ll--;
                    else
                        d = 1;
                }
                // cerr << t << ' ' << y << ' ' << b << '\n';
            }
            cout << b << ' ';
        }
        cout << '\n';
    }
}

namespace spC
{
    int s[500005], t[500005], d[500005];

    void slove()
    {
        int n, q;
        cin >> n >> q;
        for (int i = 1; i <= n; i++)
            cin >> a[i];
        for (int i = 1; i <= n; i++)
            cin >> x[i];
        d[1] = s[1] = a[1];
        t[1] = 0;
        for (int i = 2; i <= n; i++)
        {
            s[i] = s[i - 1] + a[i];
            t[i] = t[i - 1] + (x[i] - x[i - 1]);
            if (d[i - 1] + s[i - 1] < a[i])
                d[i] = d[i - 1] + (a[i] - d[i - 1] - s[i - 1]);
            else
                d[i] = d[i - 1];
        }
        while (q--)
        {
            int b, y, r;
            cin >> b >> y >> r;
            int u = upper_bound(d + 1, d + 1 + n, b) - d - 1;
            int mx = upper_bound(t + 1, t + 1 + n, r - (x[1] - y)) - t - 1;
            u = min(u, mx);
            cout << b + s[u] << ' ';
        }
        cout << '\n';
    }
}

namespace spD
{
    void slove()
    {
        cout << "lll";
    }
}

signed main()
{
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    int c, T;
    cin >> c >> T;
    if (1 <= c && c <= 9) task = 1;
    else if (10 <= c && c <= 12) task = 2;
    else if (15 <= c && c <= 17) task = 3;
    else if (18 <= c && c <= 19) task = 4;
    while (T--)
    {
        if (task == 1)
            btf::slove();
        else if (task == 2)
            spB::slove();
        else if (task == 3)
            spC::slove();
        else if (task == 4)
            spD::slove();
    }
    return 0;
}