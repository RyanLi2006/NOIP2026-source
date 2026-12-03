#include <bits/stdc++.h>
#define ll long long
#define ld long double
#define ull unsigned long long
using namespace std;
namespace usr
{
    ll a, b, ans;
    void solve(ll cas)
    {
        cin >> a >> b;
        if (a > b) swap(a, b);
        if (a == b)
        {
            cout << a << '\n';
            return ;
        }
        ans = a / __gcd(a, b) * b;
        ll delta = b - a;
        for (ll x = 1; x * x <= delta; x++)
        {
            if (delta % x == 0)
            {
                ll k;
                // 处理x
                k = (a + x - 1) / x * x;
                ans = min(ans, k / x * (k + delta));
                // 处理delta / x
                ll t = delta / x;
                k = (a + t - 1) / t * t;
                ans = min(ans, k / t * (k + delta));
            }
        }
        cout << ans << '\n';
        // if (a != 900000001) {cout << "Skipped\n"; return ;}
        // for (int i = 0; ; i++)
        // {
        //     ll x = a + i, y = b + i;
        //     if (x * y / __gcd(x, y) == 10999998900ll)
        //     {
        //         cout << i << '\n';
        //         return ;
        //     }
        // }
    }
    void main()
    {
        freopen("chord.in", "r", stdin);
        freopen("chord.out", "w", stdout);
        ios::sync_with_stdio(0);
        cin.tie(0); cout.tie(0);

        ll T = 1, cas = 0;
        cin >> cas;
        cin >> T;
        while (T--) solve(cas);
    }
};
int main()
{
    usr::main();
    return 0;
}