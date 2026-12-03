#include <bits/stdc++.h>
#define ll long long
// #define endl "\n"
using namespace std;
ll C, T, n, q, a[500005], x[500005], b, y, r; // attack, position
ll sum[500005], mn[500005];
int main()
{
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);
    cin >> C >> T;
    while (T--)
    {
        cin >> n >> q;
        ll mxa = 0;
        for (int i = 1; i <= n; i++)
        {
            cin >> a[i];
            mxa = max(mxa, a[i]);
            sum[i] = sum[i - 1] + a[i];
        }
        for (int i = 1; i <= n; i++) cin >> x[i];
        if (15 <= C && C <= 17)
        {
            for (int i = 1; i <= n; i++)
            {
                if (mn[i - 1] + sum[i - 1] < a[i]) mn[i] = a[i] - sum[i - 1];
                else mn[i] = mn[i - 1];
            }
            while (q--)
            {
                cin >> b >> y >> r; // attack, position, time
                if (x[1] - y > r)
                {
                    cout << b << " ";
                    continue;
                }
                r -= (x[1] - y);
                int p = min(upper_bound(mn + 1, mn + n + 1, b) - mn - 1, upper_bound(x + 1, x + n + 1, r + x[1]) - x - 1);
                cout << b + sum[p] << " ";
            }
            cout << endl;
            continue;
        }
        while (q--)
        {
            cin >> b >> y >> r; // attack, position, time
            int p = lower_bound(x + 1, x + n + 1, y) - x;
            if (p == n + 1 || x[p] - y > r)
            {
                cout << b << " ";
                continue;
            }
            r -= (x[p] - y);
            int pl = p - 1, pr = p;
            bool now = 1, fl = 0;
            while ((now == 1 && pr <= n || now == 0 && pl > 0) && r >= 0)
            {
                if (a[pl] > b && a[pr] > b) break;
                if (b > mxa) {fl = 1; break;}
                if (now)
                {
                    if (a[pr] <= b) b += a[pr], pr++, r -= (x[pr] - x[pr - 1]);
                    else now = 0, r -= (x[pr] - x[pl]);
                }
                else
                {
                    if (a[pl] <= b) b += a[pl], pl--, r -= (x[pl + 1] - x[pl]);
                    else now = 1, r -= (x[pr] - x[pl]);
                }
            }
            if (fl)
            {
                if (now == 1)
                {
                    int p = upper_bound(x + pr, x + n + 1, x[pr] + r) - x;
                    b += sum[p - 1] - sum[pr - 1];
                }
                else if (pl != 0)
                {
                    int p = lower_bound(x + 1, x + pl + 1, x[pl] - r) - x;
                    b += sum[pl] - sum[p - 1];
                }
            }
            cout << b << " ";
        }
        cout << endl;
    }
    return 0;
}
