#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using ld = long double;
using ull = unsigned long long;
using i128 = __int128;

using PII = pair<int, int>;
using PLL = pair<ll, ll>;

template <typename T> void chkmax(T& a, T b) { a = max(a, b); }
template <typename T> void chkmin(T& a, T b) { a = min(a, b); }

constexpr ll inf = (1ll << 62);
constexpr int N = 2e5 + 10;

ll get(ll d, ll a) {
    ll r = a % d;
    ll na = a + d - r;
    return na - a;
}

void solve() {
    ll a, b;
    cin >> a >> b;
    if (a > b) swap(a, b);

    ll ans = a / __gcd(a, b) * b;
    for (ll i = 1; i * i <= b - a; i++) {
        if ((b - a) % i == 0) {
            ll dx = get(i, a);
            ll dy = get((b - a) / i, a);
            chkmin(ans, (a + dx) / i * (b + dx));
            chkmin(ans, (a + dy) / ((b - a) / i) * (b + dy));
        }
    }

    cout << ans << "\n";
}

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout); 
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int c, t = 1;
    cin >> c >> t;
    while (t--) {
        solve();
    }
    
    return 0;
}
