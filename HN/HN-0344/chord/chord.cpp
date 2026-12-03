#include <bits/stdc++.h>
#define ll long long 

using namespace std;

const ll INF = 1e18;

ll a, b;

void solve() {
    cin >> a >> b;
    if (a < b) {
        swap(a, b);
    }
    ll n = a - b;
    if (n == 0) {
        cout << a << "\n";
        return;
    }
    ll ans = INF;
    for (ll i = 1; i * i <= n; i++) {
        if (n % i == 0) {
            ll cnt = (b + i - 1) / i;
            cnt *= i;
            ll x = cnt - b;
            ans = min(ans, 1ll * (a + x) * (b + x) / i);
            ll o = n / i;
            cnt = (b + o - 1) / o;
            cnt *= o;
            x = cnt - b;
            ans = min(ans, 1ll * (a + x) * (b + x) / o);
        } 
    }
    cout << ans << "\n";
    return;
}

int main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    ll c, T;
    for (cin >> c >> T; T--; solve()) {
    }
    return 0;
}