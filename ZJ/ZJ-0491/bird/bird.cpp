#include <bits/stdc++.h>
#define ll long long
using namespace std;
int c, t;
int n;
int a[5005];
ll f[5005], rf[5005];
const ll MOD = 1e9 + 7;
ll qpow (ll a, ll b)
{
    ll ans = 1;
    while (b)
    {
        if (b & 1) ans = ans * a % MOD;
        a = a * a % MOD;
        b >>= 1;
    }
    return ans;
}
ll p;
ll C (int n, int m)
{
    return f[n] * rf[n - m] % MOD * rf[m] % MOD;
}
void dfs (int x, int n, ll &s)
{
    if (!x || !n) return;
    for (int i = x;i >= 0;i--)
    {
        for (int j = 1; j <= n;j++)
        {
            s = s * C (n, j) % MOD;
            dfs (i - 1, n - j, s);
        }
    }
}
int main ()
{
    freopen ("bird.in", "r", stdin);
    freopen ("bird.out", "w", stdout);
    ios :: sync_with_stdio (0);
    cin.tie (0); cout.tie (0);
    cin >> c >> t;
    f[0] = 1;
    for (int i = 1;i <= 5000;i++) f[i] = f[i - 1] * i % MOD;
    rf[n + 1] = qpow (f[n], MOD - 2);
    for (int i = n;i >= 1;i--) rf[n] = rf[n + 1] * i % MOD;
    if (c == 0 || c == 4 || c == 5 || c == 10 || c == 12 || c == 13 || c == 20 || c == 21)
    {
        while (t--)
        {
            cin >> n >> p;
            for (int i = 1;i <= n;i++) cin >> a[i];
            ll ans = 1;
            for (int i = 1;i <= n;i++) ans = (ans + qpow (p, C(n, i))) % MOD;
            for (int i = 2;i <= n;i++)
            {
                ll sum = 0;
                for (int j = 1;j <= n;j++)
                {
                    ll s = C(n, j);
                    dfs (i - 1, n - j, s);
                    sum = (sum + s * i * j) % MOD;
                }
                ans = (ans + qpow (p, sum)) % MOD;
            }
            cout << ans << '\n';
        }
    }
    return 0;
}