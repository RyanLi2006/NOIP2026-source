#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5e5 + 10;

int c, t, n, q, a[N], x[N], sum[N];
int b, y, r, pre[N], nxt[N], vis[N], diff[N];
void solve(int s, bool dir)
{
    if (b >= a[s])
    {
        b += a[s];
        int nx = 0;
        if (dir)
            nx = nxt[s];
        else
            nx = pre[s];
        if (nx == 0 || nx == n + 1)
        {
            cout << b << " ";
            return;
        }
        nxt[pre[s]] = nxt[s];
        pre[nxt[s]] = pre[s];
        r -= abs(x[nx] - x[s]);
        if (r < 0)
        {
            cout << b << " ";
            return;
        }
        solve(nx, dir);
    }
    else
    {
        if (vis[s] == b)
        {
            cout << b << " ";
            return;
        }
        vis[s] = b;
        int nx = 0;
        dir ^= 1;
        if (dir)
            nx = nxt[s];
        else
            nx = pre[s];
        if (nx == 0 || nx == n + 1)
        {
            cout << b << " ";
            return;
        }
        r -= abs(x[nx] - x[s]);
        if (r < 0)
        {
            cout << b << " ";
            return;
        }
        solve(nx, dir);
    }
}
void init()
{
    for (int i = 1; i <= n; i++)
    {
        sum[i] = sum[i - 1] + a[i];
        diff[i] = max(a[i] - sum[i - 1], 0ll);
        diff[i] = max(diff[i], diff[i - 1]);
    }
}
void solve2()
{
    int mxs = upper_bound(x + 1, x + n + 1, y + r) - x - 1;
    int res = upper_bound(diff + 1, diff + mxs + 1, b) - diff - 1;
    cout << b + sum[res] << " ";
}
signed main()
{
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    cin >> c >> t;
    while (t--)
    {
        cin >> n >> q;
        for (int i = 1; i <= n; i++)
            cin >> a[i];
        for (int i = 1; i <= n; i++)
            cin >> x[i];
        if (15 <= c && c <= 17)
        {
            init();
        }
        for (int _ = 1; _ <= q; _++)
        {
            cin >> b >> y >> r;
            int s = lower_bound(x + 1, x + n + 1, y) - x;
            if (s > n)
            {
                cout << b << " ";
                continue;
            }
            if (c <= 9)
            {
                for (int i = 1; i <= n; i++)
                    vis[i] = 0;
                for (int i = 1; i <= n; i++)
                    pre[i] = i - 1, nxt[i] = i + 1;
                r -= x[s] - y;
                if (r < 0)
                {
                    cout << b << " ";
                    continue;
                }
                solve(s, 1);
            }
            else if (15 <= c && c <= 17)
            {
                solve2();
            }
        }
        cout << "\n";
    }
}