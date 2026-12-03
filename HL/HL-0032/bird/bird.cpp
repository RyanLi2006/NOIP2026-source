#include<bits/stdc++.h>
using namespace std;

#define int long long

constexpr int mod = 1e9 + 7;
int pm[1000000];
int n, p, x, cn = 0, c0 = 0, ans = 0;
void dfs(int sum, int x, int lf)
{
    if (x == n)
    {
        sum += lf * n;
        ans += pm[sum];
        // cout << sum << ".";
        ans %= mod;
        return;
    }
    if (lf == 0)
    {
        // cout << sum << ".";
        ans += pm[sum];
        ans %= mod;
        return;
    }
    if (x == 0)
    for (int i = 0; i <= c0; ++i)
    {
        dfs(sum, x + 1, lf - i);
    }
    else for (int i = 0; i <= lf; ++i)
    {
        dfs(sum + i * x, x + 1, lf - i);
    }
}

void solve()
{
    cin >> n >> p;
    c0 = 0, cn = 0;
    for (int i = 1; i <= n; ++i)
    {
        cin >> x;
        if (x == 0) ++c0;
        else ++cn;
    }
    pm[0] = 1;
    ans = 0;
    for (int i = 1; i <= n * n; ++i)
        pm[i] = pm[i-1] * p % mod;
    dfs(0, 0, n);
    cout << ans << endl;
    // memset(dp, 0, sizeof(dp));
    // dp[0][0] = 1;
    // for (int i = 1; i <= cn; ++i, cout << endl)
    // {
    //     for (int j = 0; j <= n * (i - 1); ++j)
    //     {
    //         for (int k = 1; k <= n; ++k)
    //         {
    //             dp[i][k + j] += dp[i-1][j];
    //         }
            
    //     }
    //     for (int j = 0; j <= n * i; ++j)
    //         cout << dp[i][j] << " ";;
    // }
    // for (int i = cn + 1; i <= n; ++i)
    // {
    //     for (int j = 0; j <= n * (i - 1); ++j)
    //     {
    //         for (int k = 0; k <= n; ++k)
    //         {
    //             dp[i][k + j] += dp[i-1][j];
    //         }
    //     }
    // }
    // for (int i = 0; i <= n * n; ++i)
    // {
    //     cout << dp[n][i] << " ";
    //     ans += dp[n][i] * pm[i] % mod;
    //     ans %= mod;
    // }
    // cout << ans << endl;
}

signed main()
{
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    int c, t;
    cin >> c >> t;
    while (t--)
    {
        solve();
    }
    
    return 0;
}