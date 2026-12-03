#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 5e5 + 5;
int c, t;
int n, q;
ll a[N], x[N], aa[N];
int main ()
{
    freopen ("brave.in", "r", stdin);
    freopen ("brave.out", "w", stdout);
    ios :: sync_with_stdio (0);
    cin.tie (0); cout.tie (0);
    cin >> c >> t;
    while (t--)
    {
        cin >> n >> q;
        for (int i = 1;i <= n;i++) {cin >> aa[i]; a[i] = aa[i];}
        for (int i = 1;i <= n;i++) cin >> x[i];
        while (q--)
        {
            ll b, y , r;
            cin >> b >> y >> r;
            int i = lower_bound (x + 1, x + 1 + n, y) - x;
            for (int j = 1;j <= n;j++) a[j] = aa[j];
            if (y > x[n])
            {
                cout << b << ' ';
                continue;
            }
            bool flag = 0;
            bool ok = 0;
            while (r)
            {
                if (!flag)
                {
                    if (x[i] - y <= r)
                    {
                        if (a[i] <= b)
                        {
                            b += a[i];
                            a[i] = 0;
                            r -= x[i] - y;
                            y = x[i];
                            i++;
                            if (i > n) 
                            {
                                cout << b << ' ';
                                ok = 1;
                                break;
                            }
                        }
                        else
                        {
                            flag = 1;
                            r -= x[i] - y;
                            y = x[i];
                            i--;
                            if (i < 0)
                            {
                                cout << b << ' ';
                                ok = 1;
                                break;
                            }
                        }
                    }
                    else break;
                }
                else
                {
                    if (abs (x[i] - y) <= r)
                    {
                        if (a[i] <= b)
                        {
                            b += a[i];
                            a[i] = 0;
                            r -= abs (x[i] - y);
                            y = x[i];
                            i--;
                            if (i < 0) 
                            {
                                cout << b << ' ';
                                ok = 1;
                                break;
                            }
                        }
                        else
                        {
                            flag = 0;
                            r -= abs (x[i] - y);
                            y = x[i];
                            i++;
                            if (i > n)
                            {
                                cout << b << ' ';
                                ok = 1;
                                break;
                            }
                        }
                    }
                    else break;
                }
            }
            if (!ok) cout << b << ' ';
        }
        cout << '\n';
    }
    return 0;
}