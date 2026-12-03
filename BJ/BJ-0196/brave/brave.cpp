#include <bits/stdc++.h>
using namespace std;
const int MAXN = 5e5 + 10;
int n, q, p[MAXN];
long long a[MAXN], s[MAXN];
int main()
{
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int tmp, tp;
    cin >> tmp >> tp;
    while (tp--)
    {
        cin >> n >> q;
        for (int i = 1; i <= n; i++)
            cin >> a[i];
        for (int i = 1; i <= n; i++)
            cin >> p[i];
        while (q--)
        {
            long long b, x, t;
            cin >> b >> x >> t;
            int l = 1, r = n;
            while (l < r)
            {
                int mid = l + r >> 1;
                if (x <= p[l])
                    r = mid;
                else
                    l = mid + 1;
            }
            if (x > p[l])
            {
                cout << b << ' ';
                continue;
            }
            int f = 0, rb = l, lb = l - 1, lst = x;
            while (true)
            {
                if (f == 0)
                {
                    if (rb > n)
                        break;
                    if (b >= a[rb])
                    {
                        t -= p[rb] - p[lst];
                        if (t < 0)
                            break;
                        b += a[rb];
                        lst = rb;
                        rb++;
                    }
                    else
                        f = !f;
                }
                else
                {
                    if (lb < 1)
                        break;
                    if (b >= a[lb])
                    {
                        t -= p[lst] - p[lb];
                        if (t < 0)
                            break;
                        b += a[lb];
                        lst = lb;
                        lb--;
                    }
                    else
                        f = !f;
                }
            }
            cout << b << ' ';
        }
        cout << '\n';
    }
    return 0;
}
