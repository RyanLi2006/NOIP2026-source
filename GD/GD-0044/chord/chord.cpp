#include<bits/stdc++.h>
#define ll long long
using namespace std;

const ll inf = 1e18 + 5;
ll L(ll a, ll b){ return 1ll * a / __gcd(a, b) * b; }

void solve(){
    ll a, b; cin >> a >> b;
    if(a == b){ cout << a << '\n'; return; }
    if(a < b) swap(a, b);
    ll ans = inf;
    for(ll i = 1; i * i <= a - b; ++i) if((a - b) % i == 0){
        ll x = ((b - 1) / i + 1) * i - b;
        ans = min(ans, 1ll * (a + x) * (b + x) / i);

        ll j = (a - b) / i;
        x = ((b - 1) / j + 1) * j - b;
        ans = min(ans, 1ll * (a + x) * (b + x) / j);
    }
    cout << ans << '\n';
}

signed main(){
    freopen("chord.in", "r", stdin), freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);

    int _, T; cin >> _ >> T; while(T--) solve();

    return 0;
}