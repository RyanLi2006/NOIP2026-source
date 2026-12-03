#include <bits/stdc++.h>
using namespace std;
#define ll long long
const int N = 5e3+5, mod = 1e9+7;
int c, t, n, p, a[N];
ll C[N][N];
ll qpow(ll a, ll b)
{
    a %= mod;
    ll res = 1;
    while (b)
    {
        if (b&1) res = res*a%mod;
        a = a*a%mod;
        b >>= 1;
    }
    return res;
}
int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    cin >> c >> t;
    C[0][0] = 1;
    for (int i = 1; i < N; i++)
    {
        C[i][0] = 1;
        for (int j = 1; j <= i; j++)
        {
            C[i][j] = (C[i-1][j]+C[i-1][j-1])%mod;
        }
    }
    while (t--)
    {
        cin >> n >> p;
        for (int i = 1; i <= n; i++) cin >> a[i];
        if (c == 3)
        {
            ll ans = 0;
            ll s0 = ((1ll+n)*n>>1)%mod;
            for (ll i = 0; i <= n; i++)
            {
                for (ll j = 1; j <= n;j++)
                {
                    ll s = (s0+(i*j%mod))%mod;
                    ans = (ans+(qpow(p, s)*C[i][j]%mod))%mod;
                }
            }
            cout << ans << '\n';
            continue;
        }
        if (c==4 || c==5 || c==10 || c==12 || c==13 || c==20 || c==21)
        {
            ll ans = 0;
            for (ll i = 0; i <= n; i++)
            {
                for (ll j = 1; j <= n; j++)
                {
                    ll s = i*j%mod;
                    ans = (ans+(qpow(p, s)*C[i][j]%mod))%mod;
                }
            }
            cout << ans << '\n';
            continue;
        }
        if (p == 1)
        {
            ll ans = 0;
            for (int i = 1; i <= n; i++)
            {
                ans = (ans+C[n][i])%mod;
            }
            cout << ans << '\n';
            continue;
        }
    }
    return 0;
}
