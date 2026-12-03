#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
void solve()
{
    ll a, b;
    cin >> a >> b;
    ll ans = a * b / __gcd(a, b);
    ll d = abs(a - b);
    for(int i = 1; i * i <= d; i ++)
    {
        if(d % i) continue;
        ll g = i;
        ll x = ((-a) % g + g) % g;
        ans = min(ans, (a + x) * (b + x) / g);
        g = d / i;
        x = ((-a) % g + g) % g;
        ans = min(ans, (a + x) * (b + x) / g);
    }
    cout << ans << '\n';
}
int main()
{
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    int c, t;
    cin >> c >> t;
    while(t --) solve();
    return 0;
}