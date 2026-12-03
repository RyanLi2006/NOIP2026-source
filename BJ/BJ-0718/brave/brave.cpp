#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

ll a[500005], a2[500005], s[500005], x[500005], t[500005], t2[500005];

int main()
{
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int c, T;
    cin >> c >> T;
    while (T--)
    {
        memset(a, 0, sizeof(a));
        memset(a2, 0, sizeof(a2));
        memset(s, 0, sizeof(s));
        memset(x, 0, sizeof(x));
        memset(t, 0, sizeof(t));
        int n, q;
        cin >> n >> q;
        for (int i = 1; i <= n; i++) cin >> a[i], s[i] = s[i - 1] + a[i];
        for (int i = 1; i <= n; i++) cin >> x[i];
        while (q--)
        {
            int Y, y, pl, pr, cnt = 0;
            ll b, r;
            char way = 'r';
            cin >> b >> y >> r;
            Y = y;
            if (y > x[n])
            {
                cout << b << " ";
                continue;
            }
            pr = lower_bound(x + 1, x + n + 1, y) - x;
            pl = pr - 1;
            for (int i = pr; i <= n; i++) a2[i] = a[i] - s[i - 1] + s[pl];
            for (int i = 1; i <= pl; i++) a2[i] = a[i] - s[pl] + s[i];
            for (int i = 1; i <= n; i++) t[i] = abs(x[i] - y);
            for (int i = 1; i <= pl; i++) t2[i] = t[pl - i + 1];
            a[0] = a[n + 1] = 1e18;
            while (r > 0 && cnt < n && (a[pl] <= b || a[pr] <= b))
            {
                if (way == 'r')
                {
                    int p = n;
                    for (int i = pr; i <= n; i++)
                        if (a2[i] > b)
                        {
                            p = i - 1;
                            break;
                        }
                    if (p == pr - 1)
                    {
                        r -= 2 * max(0LL, x[pr] - y), way = 'l';
                        continue;
                    }
                    r = r - Y + y;
                    int p2 = upper_bound(t + pr, t + p + 1, r) - t - 1;
                    cnt += p2 - pr + 1, b += s[p2] - s[pr - 1], pr = p2 + 1, y = x[p2];
                    r = r - t[p2] - 2 * max(0LL, x[p2 + 1] - x[p2]);
                    if (y >= x[n]) break;
                    way = 'l';
                }
                else if (way == 'l')
                {
                    int p = 1;
                    for (int i = pl; i >= 1; i--)
                        if (a2[i] > b)
                        {
                            p = i + 1;
                            break;
                        }
                    if (p == pl + 1)
                    {
                        r -= 2 * max(0LL, x[pl] - y), way = 'r';
                        continue;
                    }
                    r = r - y + Y, p = pl - p + 1;
                    int p2 = upper_bound(t2 + 1, t2 + p + 1, r) - t2 - 1;
                    p2 = pl - p2 + 1;
                    cnt += pl - p2 + 1, b += s[pl] - s[p2 - 1], pl = p2 - 1, y = x[p2];
                    r = r - t[p2] - 2 * max(0LL, x[p2 - 1] - x[p2]);
                    if (y <= x[1]) break;
                    way = 'r';
                }
            }
            cout << b << " ";
        }
        cout << "\n";
    }
}