#include <bits/stdc++.h>
using namespace std;

#define EOL '\n'
#define int long long
#define double long double
#define sqrt sqrtl

const int mod = 1e9 + 7;

int n, p[40], a[10], b[10], c[10];
pair<int, int> q[10];

int dfs(int dep)
{
    if (dep > n)
    {
        for (int i = 1; i <= n; ++i)
        {
            c[i] = b[i];
        }
        int hd = 1, tl = 0;
        for (int i = 1; i <= n; ++i)
        {
            int p = i;
            while (p < n && c[p] == c[p + 1])
            {
                ++p;
            }
            if (i <= c[i] && c[i] <= p)
            {
                q[++tl] = make_pair(i, p);
            }
            i = p;
        }
        while (hd <= tl)
        {
            int l = q[hd].first, r = q[hd].second;
            ++hd;
            for (int i = l; i <= r; ++i)
            {
                c[i] = -1;
            }
            while (1 < l || r < n)
            {
                while (1 < l && c[l - 1] == -1)
                {
                    --l;
                }
                while (r < n && c[r + 1] == -1)
                {
                    ++r;
                }
                if (l == 1 && r == n)
                {
                    break;
                }
                if (1 < l && l <= c[l - 1] && c[l - 1] <= r)
                {
                    c[--l] = -1;
                }
                else if (r < n && l <= c[r + 1] && c[r + 1] <= r)
                {
                    c[++r] = -1;
                }
                else
                {
                    break;
                }
            }
        }
        for (int i = 1; i <= n; ++i)
        {
            if (c[i] != a[i] && c[i] != -1)
            {
                return 0;
            }
        }
        int sum = 0;
        for (int i = 1; i <= n; ++i)
        {
            sum += b[i];
        }
        return p[sum];
    }
    int ret = 0;
    for (int i = 0; i <= n; ++i)
    {
        b[dep] = i;
        ret += dfs(dep + 1);
        ret %= mod;
    }
    return ret;
}

void solve()
{
    cin >> n >> p[1];
    for (int i = 1; i <= n; ++i)
    {
        cin >> a[i];
    }
    for (int i = 2; i <= n * n; ++i)
    {
        p[i] = p[i - 1] * p[1] % mod;
    }
    cout << dfs(1) << EOL;
}

signed main()
{
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    p[0] = 1;
    int c, T;
    cin >> c >> T;
    while (T--)
    {
        solve();
    }
    return 0;
}
