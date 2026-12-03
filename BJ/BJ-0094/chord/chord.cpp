#include <bits/stdc++.h>
#define ll long long
#define frw(i) freopen(i".in", "r", stdin); freopen(i".out", "w", stdout);
using namespace std;
int T;
ll a, b;
ll mgcd(ll a, ll b)
{
    if (b == 0) return a;
    return mgcd(b, a % b);
}
ll mlcm(ll a, ll b)
{
    return a / mgcd(a, b) * b;
}
int c;
void dfs(ll a, ll b, ll cur, ll &mi)
{
    // printf("(%lld, %lld, %lld, %lld)\n", a, b, cur, mi);
    if (cur > mi) return;
    if (b % a == 0)
    {
        cur *= b;
        mi = min(mi, cur);
        return;
    }
    if (b - 1 == a)
    {
        cur *= a * b;
        mi = min(mi, cur);
        return;
    }
    // printf(":(%lld, %lld, %lld, %lld)\n", a, b, cur, mi);

    ll d = b - a;
    for (ll i = 1; i * i <= d; i ++)
    {
        if (d % i == 0)
        {
            ll x1 = i;
            ll x2 = d / i;
            if (x1 > 1)
            {
                dfs((a + x1 - 1) / x1, (b + x1 - 1) / x1, cur * x1, mi);
            }
            if (x2 != x1)
            {
                dfs((a + x2 - 1) / x2, (b + x2 - 1) / x2, cur * x2, mi);
            }
        }
    }
}
int main()
{
    frw("chord")
    cin >> c >> T;
    while (T --)
    {
        cin >> a >> b;
        ll res = LLONG_MAX;
        if (a > b) swap(a, b);
        if (b % a == 0)
        {
            printf("%lld\n", b);
            continue;
        }
        else
        {
            res = mlcm(a, b);
            dfs(a, b, 1, res);
            // printf("%lld\n", res);
            // res = 1;
            // while (1)
            // {
            //     ll d = b - a;
            //     res *= d;
            //     b = (b + d - 1) / d;
            //     a = (a + d - 1) / d;
            //     if (b % a == 0)
            //     {
            //         res *= b;
            //         break;
            //     }
            //     else if (b - 1 == a)
            //     {
            //         res *= a * b;
            //         break;
            //     }
            // }
            printf("%lld\n", res);
        }
        // int x = 0;
        // for (int i = 0; i <= 2 * max(a, b); i ++)
        // {
        //     // printf("lcm(%lld, %lld) = %lld\n", a + i, b + i, mlcm(a + i, b + i));
        //     ll t = mlcm(a + i, b + i);
        //     if (t < res) res = t, x = i;
        // }
        // printf("min = + %d mlcm(%lld, %lld) = %lld\n", x, a + x, b + x, res);
    }
    return 0;
}