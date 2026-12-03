#include <bits/stdc++.h>
using namespace std;

struct node
{
    int a, x;
} p[500005];

int c, t;
int n, q;

int find (int s)
{
    int l = 1, r = n, ans = n + 1;
    while (l <= r)
    {
        int mid = (l + r) >> 1;
        if (p[mid].x > s)
            ans = mid, r = mid - 1;
        else
            l = mid + 1;
    }
    return ans;
}

int main()
{
    freopen ("brave.in", "r", stdin);
    freopen ("brave.out", "w", stdout);
    ios::sync_with_stdio (false);
    cin.tie (0), cout.tie (0);
    cin >> c >> t;
    while (t --)
    {
        cin >> n >> q;
        for (int i = 1; i <= n; i ++)
            cin >> p[i].a;
        for (int i = 1; i <= n; i ++)
            cin >> p[i].x;
        while (q --)
        {
            long long b;
            int y, r;
            cin >> b >> y >> r;
            long long sum = b;
            int idx = find (y);
            if (idx > n)
            {
                cout << b << ' ';
                continue;
            }
            int L = idx, R = idx;
            int fx;
            if (r < p[idx].x - y)
            {
                cout << b << ' ';
                continue;
            }
            if (p[idx].a > b && p[idx - 1].a > b)
            {
                cout << b << ' ';
                continue;
            }
            if (r == p[idx].x - y)
            {
                cout << b + (b >= p[idx].a ? p[idx].a : 0) << ' ';
                continue;
            }
            r -= p[idx].x - y;
            if (b >= p[idx].a)
                sum += p[idx].a, fx = 1;
            else
                L --, R --, fx = -1;
            idx += fx;
            while (r > 0 && idx >= 1 && idx <= n)
            {
                bool zx = false;
                while (idx >= 1 && idx <= n)
                {
                    if (abs (p[idx].x - p[idx - fx].x) > r)
                    {
                        r = 0;
                        break;
                    }
                    r -= abs (p[idx].x - p[idx - fx].x);
                    if (p[idx].a > sum)
                    {
                        if (fx == 1)
                            R = idx - 1;
                        else
                            L = idx + 1;
                        zx = true;
                        break;
                    }
                    sum += p[idx].a;
                    idx += fx;
                }
                if (zx)
                {
                    fx = -fx;
                    if (abs (p[idx].x - p[(fx == 1) ? R : L].x) > r)
                        break;
                    r -= abs (p[idx].x - p[(fx == 1) ? R : L].x);
                    idx = (fx == 1) ? (R + 1) : (L - 1);
                }
            }
            cout << sum << ' ';
        }
        cout << '\n';
    }
    return 0;
}