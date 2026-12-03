#include <bits/stdc++.h>
using namespace std;
int c, T;
int n, q;
long long x[500005], sum[500005];
int a[500005];
int main()
{
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cin >> c >> T;
    while (T--)
    {
        cin >> n >> q;
        for (int i = 1; i <= n; i++)
            cin >> a[i];
        for (int i = 1; i <= n; i++)
            cin >> x[i];
        while (q--)
        {
            long long b;
            int y, sumt;
            cin >> b >> y >> sumt;
            int t = 0;
            int l = lower_bound(x + 1, x + n + 1, y) - x - 1;
            int r = l + 1;
            bool op = 1;
            bool flag = 0;
            if (r > n)
            {
                cout << b << ' ';
                continue;
            }
            while (t < sumt)
            {
                if (op == 1)
                {
                    t = t + x[r] - y;
                    y = x[r];
                    if (t > sumt)
                        break;
                    if (b >= a[r])
                    {
                        b += a[r];
                        r++;
                        if (r == n + 1)
                            break;
                    }
                    else
                        op = 0;
                    if (t == sumt)
                        break;
                }
                else
                {
                    t = t + y - x[l];
                    y = x[l];
                    if (t > sumt)
                        break;
                    if (b >= a[l])
                    {
                        b += a[l];
                        l--;
                        if (l == 0)
                            break;
                    }
                    else
                        op = 1;
                    if (t == sumt)
                        break;
                }
                if (a[l] > b && b < a[r])
                    break;
            }
            cout << b << ' ';
        }
        cout << '\n';
    }
    return 0;
}