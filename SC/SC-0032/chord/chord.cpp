#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll a, b;
ll check(ll x){
    ll tmp = (b+x-1)/x*x-b;
    return (b+tmp)/x*(a+tmp);
}
void solve(){
    cin >> a >> b;
    if (a==b) return cout << a << '\n', void();
    if (a>b) swap(a, b);
    ll n = b-a, ans = 2e18;
    for (ll i=1;i*i<=n;++i){
        if (n%i==0){
            ans = min(ans, check(i));
            if (i*i!=n) ans = min(ans, check(n/i));
        }
    }
    cout << ans << '\n';
}
int main(){
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(false), cin.tie(0), cout.tie(0);
    int c, t; cin >> c >> t;
    while (t--) solve();
    return 0;
}