#include<bits/stdc++.h>
#define rep(i, s, t) for(int i = (s); i <= (t); i ++)
#define per(i, s, t) for(int i = (s); i >= (t); i --)
using namespace std;
template<typename T> void chmin(T& x, T y) { x = min(x, y); }
template<typename T> void chmax(T& x, T y) { x = max(x, y); }
typedef long long ll;

void solve()
{
    ll a, b; cin >> a >> b;
    ll d = abs(a - b);
    ll ans = a * b / __gcd(a, b);
    for(ll i = 1; i * i <= d; i ++)
    {
        if(d % i) continue;
        for(ll o : {i, d / i})
        {
            ll u = (o - a % o) % o;
            chmin(ans, 1ll * (a + u) * (b + u) / o);
        }
    }
    cout << ans << "\n";
}

signed main()
{
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(0);cin.tie(0);
    int c, t; cin >> c >> t;
    while(t --) solve();

    return 0;
}