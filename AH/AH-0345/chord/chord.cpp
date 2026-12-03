#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll a, b, k, c, t;
inline ll calc(ll d) {
    return (b+d-1)/d*d-b;
}
void solve() {
    cin >> a >> b; k = abs(a-b);
    ll ans = a*b; if (a == b) ans = a;
    for (ll i = 1; i*i <= k; ++ i) {
        if (k%i) continue;
        ll x = calc(i);
        ans = min(ans, (a+x)/i*(b+x));
        x = calc(k/i);
        ans = min(ans, (a+x)*i/k*(b+x));
    }
    cout << ans << "\n";
}
int main() {
    freopen("chord.in","r",stdin);freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin >> c >> t; while(t --) solve();
    return 0;
}
