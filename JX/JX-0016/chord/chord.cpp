#include <bits/stdc++.h>
#define ll long long 
#define ull unsigned long long 
#define i128 __int128
#define fi first
#define se second 
#define PII pair<int, int>
#define PLL pair<ll, ll>
#define mk make_pair
#define INF 0x3f3f3f3f
#define INFx 0x3f3f3f3f3f3f3f3f
using namespace std;

void solve() {
    ll a, b;
    cin >> a >> b;

    if (a > b) swap(a, b);

    ll gap = b - a;

    if (!gap) { cout << a << '\n'; return; }

    ll ans = INFx;
    for (ll d = 1; d <= gap / d; d++) {
        if (gap % d) continue;
        ll x = (a + d - 1) / d * d - a;
        ans = min(ans, (a + x) * (b + x) / d);
        if (gap / d != d) {
            ll nd = gap / d;
            ll nx = (a + nd - 1) / nd * nd - a;
            ans = min(ans, (a + nx) * (b + nx) / nd);
        }
    }

    cout << ans << '\n';
}

int main() {
    freopen("chord.in", "r", stdin); // replace!!!
    freopen("chord.out", "w", stdout); // replace!!!
    ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);

    int c, t;
    cin >> c >> t;
    while (t--) solve();

    return 0;
}