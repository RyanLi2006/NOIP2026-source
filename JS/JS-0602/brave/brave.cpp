#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5e5 + 5;
int a[N], x[N], ml[N], mr[N], sum[N];
signed main()
{
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);
    int c, t;
    cin >> c >> t;
    while (t--)
    {
        int n, q;
        cin >> n >> q;
        for (int i = 0; i <= n + 1; i++)
            a[i] = ml[i] = mr[i] = sum[i] = x[i] = 0;
        for (int i = 1; i <= n; i++)
            cin >> a[i], ml[i] = max(ml[i - 1], a[i]), sum[i] = sum[i - 1] + a[i];
        for (int i = n; i >= 1; i--)
            mr[i] = max(mr[i + 1], a[i]);
        for (int i = 1; i <= n; i++)
            cin >> x[i];
        while (q--)
        {
            int b, y, tim;
            cin >> b >> y >> tim;
            int l = lower_bound(x + 1, x + n + 1, y) - x, r = lower_bound(x + 1, x + n + 1, y) - x - 1, lst = y;
            while (1)
            {
                int ll = l, rr = r;
                while (r < n)
                {
                    tim -= x[r + 1] - lst;
                    if (tim < 0)
                        break;
                    lst = x[r + 1];
                    if (b >= a[r + 1])
                    {
                        r++;
                        b += a[r];
                        if (b >= mr[r + 1])
                        {
                            int st = upper_bound(x + 1, x + n + 1, lst + tim) - x - 1;
                            b += sum[st] - sum[r];
                            r = n;
                            break;
                        }
                    }
                    else
                        break;
                }
                if (tim < 0 || r >= n)
                    break;
                while (l > 1)
                {
                    tim -= lst - x[l - 1];
                    if (tim < 0)
                        break;
                    lst = x[l - 1];
                    if (b >= a[l - 1])
                    {
                        l--;
                        b += a[l];
                        if (b >= ml[l - 1])
                        {
                            int st = lower_bound(x + 1, x + n + 1, lst - tim) - x;
                            b += sum[l - 1] - sum[st - 1];
                            l = 1;
                            break;
                        }
                    }
                    else
                        break;
                }
                if (tim < 0 || l <= 1 || (ll == l && rr == r))
                    break;
            }
            cout << b << " ";
        }
        cout << "\n";
    }
    return 0;
}