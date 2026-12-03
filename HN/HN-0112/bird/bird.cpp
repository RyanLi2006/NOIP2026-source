#include <bits/stdc++.h>
using namespace std;
#define int long long
#define mod (int)(1e9+7)
#define N 5011
int n, p;
int a[N], b[N];
int ans;
int qpow(int a, int b)
{
    int res = 1;
    while (b)
    {
        if (b & 1)
        {
            res *= a;
            res %= mod;
        }
        a *= a;
        a %= mod;
        b >>= 1;
    }
    return res;
}
void dfs(int x)
{
    if (x > n)
    {
        for (int i = 1; i <= n; i++)
        {
            if (b[i] == a[i] || b[i] == i)
                continue;
            for (int j = i + 1; j <= b[i]; j++)
                if (b[j] <= i || b[j] > b[i])
                    return;
            for (int j = i - 1; j >= b[i]; j--)
                if (b[j] >= i || b[j] < b[i])
                    return;
        }
        int res = 1;
        for (int i = 1; i <= n; i++)
        {
            res *= pow(p, b[i]);
            res %= mod;
        }
        ans += res;
        ans %= mod;
        return;
    }
    b[x] = a[x];
    dfs(x + 1);
    for (int i = 1; i <= n; i++)
    {
        if (i == a[x])
            continue;
        b[x] = i;
        dfs(x + 1);
    }
}
void solve()
{
    ans = 0;
    cin >> n >> p;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    dfs(1);
    cout << ans << '\n';
}
int c, t;
signed main()
{
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    cin >> c >> t;
    while (t--)
        solve();
    return 0;
}

