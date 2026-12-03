#include <bits/stdc++.h>

using namespace std;

using ll = long long;

const ll inf = 1e18;

ll ask(ll x , ll y , ll k) {
    ll p = (x % k == 0 ? 0 : k - (x % k));
    x += p, y += p;
    return x * y / __gcd(x , y);
}

void solve() {
    ll a,b,k;
    cin >> a >> b;
    ll ans = a * b / __gcd(a , b);
    k = abs(a - b);
    for(int i = 1;i * i <= k;i ++) {
        if(k % i == 0) {
            ans = min(ans , ask(a , b , i));
            ans = min(ans , ask(a , b , k / i));
        }
    }
    cout << ans << "\n";
}

int main() {
    // freopen("chord6.in","r",stdin);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);
    int c,t;
    cin >> c >> t;
    while(t --) solve();
    return 0;
}